#!/bin/bash
# 修复第三方库符号链接的脚本
# 在 Docker 容器内执行此脚本

set -e

WORKSPACE=${1:-/workspace}

echo "修复第三方库符号链接..."

# 需要修复的库列表（格式：库名:目标文件）
LIBS=(
    "libglfw.so:libglfw.so.3"
    "libonnxruntime.so:libonnxruntime.so.1.10.0"
)

is_broken_symlink_file() {
    local lib_path="$1"
    local target="$2"
    local content

    [ -f "$lib_path" ] || return 1
    [ ! -L "$lib_path" ] || return 1

    # Some archives turn symlinks into tiny text files containing the target name.
    IFS= read -r content < "$lib_path" || true
    [ "$content" = "$target" ]
}

fix_library_link() {
    local lib_dir="$1"
    local lib_name="$2"
    local target="$3"
    local label="$4"
    local lib_path="$lib_dir/$lib_name"
    local target_file="$lib_dir/$target"

    if [ -L "$lib_path" ]; then
        echo "  ✓ $lib_name 已经是符号链接，跳过"
    elif is_broken_symlink_file "$lib_path" "$target"; then
        echo "$label: $lib_name"
        rm -f "$lib_path"
        if [ -f "$target_file" ]; then
            ln -sf "$target" "$lib_path"
            echo "  ✓ 已创建符号链接: $lib_name -> $target"
        else
            echo "  ✗ 警告: 目标文件 $target_file 不存在"
        fi
    elif [ -e "$lib_path" ]; then
        echo "  ! $lib_name 存在但不是可识别的损坏符号链接文件，跳过"
    else
        echo "  ! $lib_name 不存在，跳过"
    fi
}

verify_library_link() {
    local lib_dir="$1"
    local lib_name="$2"
    local target="$3"
    local lib_path="$lib_dir/$lib_name"

    if [ -L "$lib_path" ]; then
        echo "  ✓ $lib_name: $(readlink "$lib_path")"
    elif is_broken_symlink_file "$lib_path" "$target"; then
        echo "  ✗ $lib_name: 仍然是损坏的符号链接文件"
    elif [ -f "$lib_path" ]; then
        echo "  ✓ $lib_name: 普通库文件"
    else
        echo "  ✗ $lib_name: 不存在"
    fi
}

# 修复安装目录中的符号链接
echo "修复安装目录中的符号链接..."
for lib_info in "${LIBS[@]}"; do
    IFS=':' read -r lib_name target <<< "$lib_info"
    fix_library_link "$WORKSPACE/build/install/lib" "$lib_name" "$target" "修复"
done

# 修复源文件中的符号链接
echo ""
echo "修复源文件中的符号链接..."
ARCH_DIR="amd64"
if [ "$(uname -m)" = "aarch64" ]; then
    ARCH_DIR="aarch64"
fi

for lib_info in "${LIBS[@]}"; do
    IFS=':' read -r lib_name target <<< "$lib_info"
    fix_library_link "$WORKSPACE/src/thirdparty/$ARCH_DIR/lib" "$lib_name" "$target" "修复源文件"
done

echo ""
echo "验证修复结果..."
for lib_info in "${LIBS[@]}"; do
    IFS=':' read -r lib_name target <<< "$lib_info"
    verify_library_link "$WORKSPACE/build/install/lib" "$lib_name" "$target"
done

echo ""
echo "修复完成！"
