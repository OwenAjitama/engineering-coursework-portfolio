# Engineering Coursework Portfolio · 工程课程设计作品集

**Owen Junwei Wen**

Undergraduate automation coursework from spring 2024 through spring 2026, covering programming, electronics, industrial automation and control systems. The portfolio also includes a team mathematical modeling project.

这里汇集 2024 年春季至 2026 年春季的自动化本科课程设计，涵盖编程、电子技术、工业自动化和控制系统，并收录一个团队数学建模项目。

## Featured engineering work · 重点项目

### Dual-pump pressure control · 双泵恒压供水

The course project addressed how to display and control a two-pump supply system from a Mitsubishi HMI. I documented the HMI-to-PLC simulation setup, including the working pairing of GT Simulator3 with GX Simulator2. The demonstration showed setpoint entry, start and stop, and changing pipeline and tank states. Pressure feedback and analog output remained at zero during the software simulation.

这个课程项目用三菱触摸屏显示和控制双泵供水系统。我整理了 GT Simulator3 与 GX Simulator2 的联调过程，展示设定值输入、启停联动和管路、水箱状态变化。压力反馈和模拟量输出在软件仿真中保持为零。

[HMI demonstration · 触摸屏仿真记录](2026-spring/dual-pump-pressure-control/pressure-control-hmi-demonstration.pdf)

### Discrete-time control · 计算机控制系统

I used MATLAB to compare discrete responses and visualize how sampling maps contours and poles from the s-plane to the z-plane. The figures pair the script work with visual evidence of the mapping and root-locus analysis.

我用 MATLAB 对比离散响应，并绘制采样如何将 s 平面的曲线和极点映射到 z 平面。脚本和图件共同展示映射及根轨迹分析过程。

[MATLAB scripts · MATLAB 脚本](2026-spring/discrete-time-control-systems/chapter-2-matlab/) · [Mapping and root-locus plots · 映射及根轨迹图](2026-spring/discrete-time-control-systems/chapter-2-mapping-and-root-locus.pdf)

## Projects · 项目索引

Click a project title to open the folder and see its files. Open Introduction.txt inside the folder for a bilingual overview.

点击项目名称进入目录查看全部文件。目录内的 Introduction.txt 提供中英双语介绍。

| Term · 学期 | Project · 项目 | What to look for · 内容 |
| --- | --- | --- |
| Spring 2024 · 2024 春 | [C Programming · C 语言程序设计](2024-spring/c-programming/) | Menu-driven contact manager, file persistence and C programming labs.<br>菜单式通讯录、文件存储及 C 语言上机实验。 |
| Fall 2024 · 2024 秋 | [MATLAB Control-System Simulation · MATLAB 控制系统仿真](2024-fall/matlab-control-simulation/) | Numerical programming, response plotting and GUIDE interfaces.<br>数值编程、响应绘图及 GUIDE 界面。 |
| Spring 2025 · 2025 春 | [Hall-Sensor Occupancy Indicator · 霍尔传感器占用状态指示](2025-spring/hall-sensor-occupancy-indicator/) | Multisim circuit for red/green door-lock status indication.<br>Multisim 门锁状态红绿灯指示电路。 |
| Fall 2025 · 2025 秋 | [PLC Washing Machine Control · PLC 洗衣机控制](2025-fall/plc-washing-machine-control/) | Washing cycle ladder logic and a SIMATIC HMI.<br>洗衣流程梯形图与 SIMATIC HMI。 |
| Fall 2025 · 2025 秋 | [Python Programming · Python 程序设计](2025-fall/python-programming/) | List processing and prime classification exercises.<br>列表处理与素数分类练习。 |
| Spring 2026 · 2026 春 | [Discrete-Time Control Systems · 计算机控制系统](2026-spring/discrete-time-control-systems/) | Z transforms, discrete response, pole mapping and root locus.<br>Z 变换、离散响应、极点映射及根轨迹。 |
| Spring 2026 · 2026 春 | [Dual-Pump Constant-Pressure Control · 双泵变频恒压供水控制](2026-spring/dual-pump-pressure-control/) | Mitsubishi PLC and HMI simulation of a variable-frequency dual-pump system.<br>三菱 PLC 与触摸屏双泵变频仿真。 |
| Spring 2026 · 2026 春 | [Winter Road Image Enhancement · 冰雪道路图像增强](2026-spring/winter-road-image-enhancement/) | Team modeling project on dehazing and contrast enhancement.<br>图像去雾与对比度增强团队建模项目。 |

## Project files · 文件入口

- [C contact manager source · C 通讯录源码](2024-spring/c-programming/c-coursework/contact-manager-extended/main.c)
- [MATLAB GUI source · MATLAB 图形界面源文件](2024-fall/matlab-control-simulation/matlab-gui-exercises/nov-07-response-gui/Chapter2exam.m)
- [Hall sensor simulation · 霍尔传感器仿真结果](2025-spring/hall-sensor-occupancy-indicator/hall-sensor-multisim-results.pdf)
- [PLC ladder logic and HMI · PLC 梯形图与界面](2025-fall/plc-washing-machine-control/ladder-logic-and-hmi-overview.pdf)
- [Python report and code · Python 实验报告与代码](2025-fall/python-programming/python-lab-report.docx)

C source includes placeholder values in sample prompts. Some C files use a legacy Chinese encoding. The industrial control projects are presented through flowcharts, ladder diagrams and simulation records.

C 源码提示中的样例号码使用占位值。部分 C 源文件保留原中文编码。工业控制项目在此提供流程图、梯形图和仿真记录。
