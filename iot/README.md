# IoT 项目

## 项目概述

本项目为对物联网的初步学习。其中包括LED控制、Wi-Fi配置以及温湿度传感器数据读取。该项目分为两个阶段：第一阶段侧重于基本硬件控制，第二阶段扩展了传感器数据、更高级的 Web 交互功能以及millis()函数的使用。

## 项目结构

### 第一阶段（Round 1）
1. **blink.ino**：一个简单的LED闪烁程序，用于测试Arduino开发板的基本功能。
2. **Web.ino**：一个Web服务器脚本，允许你通过浏览器界面控制LED。
3. **Wifi.ino**：用于配置ESP32连接Wi-Fi网络的程序。
4. **学习记录**：`笔记.pdf`包含了学习笔记和项目的深入分析。

### 第二阶段（Round 2）
1. **Web1.ino**：扩展了Web服务器，用millis()取代了delay() 函数，并集成了传感器（DHT11）。
2. **Web2.ino**：增加了读取传感器数据（温度和湿度）的功能，并将数据上传到远程服务器ThingSpeak平台。
3. **学习记录**：`笔记.pdf`包含了学习笔记和项目的深入分析。

## 安装与使用

### 硬件要求
- **ESP32 开发板**
- **外设**：LED、面包板、电阻、杜邦线、DHT11温湿度传感器（第二阶段）

### 软件要求
- Arduino IDE

### 编译与上传
1.打开Arduino IDE，选择对应的开发板和端口。

2.打开需要上传的`.ino`文件。

3.点击“上传”按钮，将代码上传到开发板。

---

##补充

- **第一期和第二期任务的实现思路和架构**详见round-1和round-2中的PDF文件`笔记.pdf`

- **GitHub仓库链接：**https://github.com/wizard-create/iot.git
- **ThingSpeak Channel公开访问链接:**https://api.thingspeak.com/channels/3186980/feeds.json?api_key=CV8WTK548K0BVDFY