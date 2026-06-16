

# 常用工具链

## 1.mrostopic： 主题发布

1）主题发布步骤：

- 通过mrostopic msg命令获取协议对应的json定义，以std_msgs/String 为例：

```Shell
fpj@fpj:~/tools/mrostopic$ ./mrostopic msg std_msgs/String

std_msgs/String:
 * md5: 992ce8a1687cec8c8bd883ec73ca41d1
 * json: std_msgs/String '{"data":""}'
 * definition: std_msgs/String 'string data'
```

- 通过mrostopic pub命令，指定发布频率、主题、消息类型和消息内容发布消息：

```Shell
fpj@fpj:~/tools/mrostopic$ ./mrostopic pub -r 100 /hello std_msgs/String '{"data":"Hello, mros!"}'

[2022-08-26 17:11:07.810] Sending: /hello[std_msgs/String]->>[16]{"data":"Hello, mros!"}
---

[2022-08-26 17:11:07.820] Sending: /hello[std_msgs/String]->>[16]{"data":"Hello, mros!"}
---

[2022-08-26 17:11:07.830] Sending: /hello[std_msgs/String]->>[16]{"data":"Hello, mros!"}
---

[2022-08-26 17:11:07.840] Sending: /hello[std_msgs/String]->>[16]{"data":"Hello, mros!"}
---

[2022-08-26 17:11:07.851] Sending: /hello[std_msgs/String]->>[16]{"data":"Hello, mros!"}
---

[2022-08-26 17:11:07.861] Sending: /hello[std_msgs/String]->>[16]{"data":"Hello, mros!"}
---
```

​      

2）mrostopic其它功能命令：

```Shell
fpj@fpj:~/tools/mrostopic$ ./mrostopic -h

mrostopic usage:
        mrostopic is a command-line tool for printing information about mros topics

mrostopic commands:
        mrostopic help: display this help usage
        mrostopic list: list active topics
        mrostopic type: print topic or field type
        mrostopic info: print information about active topic
        mrostopic find: find topics by type
        mrostopic msg: print information about msg type
        mrostopic pub: publish data to topic
        mrostopic hz /topic options[1-reliable, 2-latch]: display publishing rate of topic
        mrostopic bw /topic options[1-reliable, 2-latch]: display bandwidth used by topic
        mrostopic echo /topic options[1-reliable, 2-latch]: echo messages to screen
        mrostopic echo -b file /topic options[1-reliable, 2-latch]: echo messages to ".txt" file
        mrostopic delay /topic options[1-reliable, 2-latch]: display delay of topic from timestamp in header

mrostopic examples:
        mrostopic list # list active topics
        mrostopic echo /topic # echo messages to screen with topic
        mrostopic echo -b topic.txt /topic # echo messages to ".txt" file with topic
        mrostopic pub -r 10 /hello std_msgs/String '{"data": "Hello, MROS!"}' # publish data to "/hello"
```



## 2、mrosconsole：日志工具

```Shell
fpj@fpj:~/tools$ mrosconsole/mrosconsole -h
mrosconsole MROS_BUILDTIME: "20220812155256"
mrosconsole MROS_VERSION: "1.0.0"
mrosconsole MROS_DOMAIN_ID: ""

Usage: mrosconsole [OPTION] [VAR=LOG_LEVEL]...

OPTION:
 -h : display this help and exit.
 -p : output log to screen.
 -f : output log to the specified file.
 -d : output log to the specified directory.

LOG_LEVEL:
 0 : log level is debug.
 1 : log level is info.
 2 : log level is warn.
 3 : log level is error.
 4 : log level is fatal.

EXAMPLE:
 mrosconsole -p 0 : output log to screen with debug level
 mrosconsole -f 1 log.txt : output log to log.txt with info level
 mrosconsole -d 2 mros_logs : output log to folder "mros_logs" with warn level
```



## 3、mrosrecord：录包

```Shell
fpj@fpj:~/workspace/tools$ mrosrecord/mrosrecord -h
  -h [ --help ]               produce help message
  -a [ --all ]                record all topics
  -e [ --regex ]              match topics using regular expressions
  -x [ --exclude ] arg        exclude topics matching regular expressions
  -q [ --quiet ]              suppress console output
  -o [ --output-prefix ] arg  prepend PREFIX to beginning of bag name
  -O [ --output-name ] arg    record bagnamed NAME.bag
  -b [ --buffsize ] arg       Use an internal buffer of SIZE MB (Default: 16)
  --chunksize arg             Set chunk size of message data, in KB (Default: 768. Advanced)
  -l [ --limit ] arg          Only record NUM messages on each topic
  -L [ --min-space ] arg      Minimum allowed space on recording device (use G,M,k multipliers default: 100M)
  -D [ --dir-space ] arg      Maximum allowed space on recording directory (use G,M,k multipliers default: 2G)
  -j [ --bz2 ]                use BZ2 compression
  --lz4                       use LZ4 compression
  --split arg                 Split the bag file and continue recording when maximum size or maximum duration reached.
  --topic arg                 topic to record
  --size arg                  The maximum size of the bag to record (use G,M,k multipliers)
  --duration arg              Record a bag of maximum duration in seconds, unless 'm', or 'h' is appended.
  -t [ --trigger ]            Trigger the recording from the outside through the service '/trigger_recoder(std_srvs::SetBool)'.
```



## 4、mrosplay：播包

```Shell
fpj@fpj:~/workspace/tools$ mrosplay/mrosplay -h
  -h [ --help ]          produce help message
  -p [ --prefix ] arg    prefixes all output topics in replay
  -q [ --quiet ]         suppress console output
  -i [ --immediate ]     play back all messages without waiting
  --pause                start in paused mode
  --queue arg            use an outgoing queue of size SIZE
  --clock                publish the clock time
  --hz arg               use a frequency of HZ when publishing clock time
  -d [ --delay ] arg     sleep SEC seconds after every advertise call (to allow subscribers to connect)
  -r [ --rate ] arg      multiply the publish rate by FACTOR
  -s [ --start ] arg     start SEC seconds into the bag files
  -u [ --duration ] arg  play only SEC seconds from the bag files
  --skip-empty arg       skip regions in the bag with no messages for more than SEC seconds
  -l [ --loop ]          loop playback
  -k [ --keep-alive ]    keep alive past end of bag (useful for publishing latched topics)
  --try-future-version   still try to open a bag file, even if the version is not known to the player
  --topics arg           topics to play back
  --remap arg            remap topics,e.g: "/odom:/remap/odom"
  --pause-topics arg     topics to pause playback on
  --bags arg             bag files to play back from
  --bags_dir arg         bag files directory to play back from
```



## 5、mrosrviz：机器人3D可视化监视软件

![img](https://cwjgfm21di.feishu.cn/space/api/box/stream/download/asynccode/?code=MGIxMTg4YThiMmE5MDhjNDcwNjFmNzhiNmE2NmNiMTBfTGx3aDBYVFBkbDhZR01rWFltcTdFTEppbVAzTUZpWUdfVG9rZW46Ym94Y25Ha3NXY3ZqalZ0eTN6TUx3S3FXalRnXzE2OTU3MjEzODY6MTY5NTcyNDk4Nl9WNA)



## 6、mrosbridger：mros和ros的桥接器，实现mros和ros双向无缝通信

```Shell
<launch>
  <arg name="bridge_ros_queue_size" default="100" />
  <arg name="bridge_mros2ros" default="1" />
  <arg name="bridge_ros2mros" default="1" />
  
  <!-- Multiple topics are separated by: ";" -->
  <!-- Aboot mros2ros topic name suffix endwith: "::1" - reliable, "::2" - latch -->
  <!-- Two-way communication, the following parameters cannot be empty, -->
  <!-- and cannot have the same topic name  -->
  <arg name="mros2ros_include" default="/odom" />
  <arg name="ros2mros_include" default="/map" />

  <node pkg="mrosbridger" type="mrosbridger" name="mrosbridger" output="screen">
    <param name="bridge_ros_queue_size" value="$(arg bridge_ros_queue_size)" />
    <param name="bridge_mros2ros" value="$(arg bridge_mros2ros)" />
    <param name="bridge_ros2mros" value="$(arg bridge_ros2mros)" />
    <param name="mros2ros_include" value="$(arg mros2ros_include)" />
    <param name="ros2mros_include" value="$(arg ros2mros_include)" />
  </node>
</launch>
```
