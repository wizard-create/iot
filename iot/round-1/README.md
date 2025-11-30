# round-1

该项目包含多个Arduino文件，涉及LED闪烁控制、Web功能以及Wi-Fi控制等功能，适用于嵌入式开发和物联网相关应用。

## 项目结构

> round-1
>
> > blink
> >
> > > blink.ino  # LED 闪烁控制程序
> >
> > Web
> >
> > > Web.ino  # Web 功能控制程序
> >
> > Wifi
> >
> > > Wifi.ino  # Wi-Fi 控制程序
> >
> > 笔记.pdf   # 学习记录

## 安装与使用

### 硬件要求

- 一块ESP32开发板
- 必要的外设（LED、面包板、电阻、杜邦线）

### 软件要求

- Arduino IDE开发环境

### 编译与上传

1.打开 Arduino IDE，选择对应的开发板和端口。

2.打开需要上传的`.ino`文件，例如`blink.ino`、`Web.ino`或`Wifi.ino`。

3.点击“上传”按钮，将代码上传到开发板。

## 功能说明

####blink.ino

该程序用于实现一个简单的LED闪烁功能通过该代码，你可以测试Arduino开发板的基本功能。

####Web.ino

该程序实现了Arduino与Web服务器之间的交互，允许你通过Web控制设备。

####Wifi.ino

该程序用于配置Arduino与Wi-Fi网络的连接，适用于需要联网的嵌入式应用。

## 项目文档

有关该项目的详细信息，参考附加的PDF文件`笔记.pdf`

## 成果截图:

- **bink:**

![](C:\Users\wjl\Pictures\Screenshots\微信图片_20251130120317_26_2.jpg)

- **Wifi**

![截图](C:\Users\wjl\Pictures\Screenshots\屏幕截图 2025-09-23 134137.png)

- **Web**

![截图](C:\Users\wjl\Pictures\Screenshots\屏幕截图 2025-09-26 222305.png)