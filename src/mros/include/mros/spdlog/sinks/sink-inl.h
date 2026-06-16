// Copyright(c) 2015-present, Gabi Melman & spdlog contributors.
// Distributed under the MIT License (http://opensource.org/licenses/MIT)

#pragma once

#ifndef SPDLOG_HEADER_ONLY
#include <mros/spdlog/sinks/sink.h>
#endif

#include <mros/spdlog/common.h>

SPDLOG_INLINE bool mrosspdlog::sinks::sink::should_log(mrosspdlog::level::level_enum msg_level) const
{
    return msg_level >= level_.load(std::memory_order_relaxed);
}

SPDLOG_INLINE void mrosspdlog::sinks::sink::set_level(level::level_enum log_level)
{
    level_.store(log_level, std::memory_order_relaxed);
}

SPDLOG_INLINE mrosspdlog::level::level_enum mrosspdlog::sinks::sink::level() const
{
    return static_cast<mrosspdlog::level::level_enum>(level_.load(std::memory_order_relaxed));
}
