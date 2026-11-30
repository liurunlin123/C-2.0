# C++ 类和对象练习

面向对象程序设计课程练习，共四题，每题分别编译运行。

- 姓名：刘润林
- 学号：202511160402
- 班级：计工本2504
- 运行环境：Visual Studio 2022；代码采用 C++11 及以上标准。

## 题目与文件

| 题号 | 题目 | 源文件 | 主要功能 |
| --- | --- | --- | --- |
| 1 | 日期类 Date | [Date.cpp](01_Date/Date.cpp) | 日期校验、格式化输出、星期计算、闰年判断与日期推进 |
| 2 | 三角形类 Triangle | [Triangle.cpp](02_Triangle/Triangle.cpp) | 构成判断、边长读写、周长、海伦公式面积与三角形类型 |
| 3 | 动态数组类 MyArray | [MyArray.h](03_MyArray/MyArray.h)、[MyArray.cpp](03_MyArray/MyArray.cpp)、[main.cpp](03_MyArray/main.cpp) | 动态内存、深拷贝、合并、逐元素四则运算与异常检查 |
| 4 | 空间点类 Point | [Point.cpp](04_Point/Point.cpp) | 友元函数计算三种距离和中点，成员函数对照与函数重载 |

## 在 Visual Studio 2022 中运行

1. 为要运行的题目创建一个 C++ 空项目。
2. 第一、二、四题：把对应文件夹中的 `.cpp` 文件加入项目的“源文件”。
3. 第三题：把 `MyArray.h` 加入“头文件”，把 `MyArray.cpp`、`main.cpp` 一起加入“源文件”。三个文件必须属于同一项目。
4. 保存后生成项目，再按 `Ctrl+F5` 运行。

四道题各有自己的 `main()`，请分别建立项目或分别构建，不要将四题同时放入同一个可执行程序。
源文件使用 UTF-8 编码保存；头文件中已包含防止重复包含的宏。

## 运行示例

### 第一题 Date

输入：

```text
2026 10 16
```

输出：

```text
Date: 2026-10-16
Weekday: 星期五
```

年份范围约定为 1～9999。构造函数或 Init 接收非法日期时重置为 1900-01-01；setter 接收非法值时保留原日期。

### 第二题 Triangle

输入：

```text
3 4 5
```

输出：

```text
Sides: 3.00 4.00 5.00
Perimeter: 12.00
Area: 6.00
Type: 直角三角形
```

类型码：0 为不构成三角形，1 为直角，2 为锐角，3 为钝角。

### 第三题 MyArray

直接运行 `main.cpp` 的测试，不需要手动输入。部分输出：

```text
A = {6, 8, 9}
B = {3, 2, 4}
A merge B = {6, 8, 9, 3, 2, 4}
A + B = {9, 10, 13}
A - B = {3, 6, 5}
A * B = {18, 16, 36}
A / B = {2, 4, 2}
```

测试还覆盖深拷贝、赋值、自赋值、空数组、默认填充值、长度不一致、零除数和下标越界。
数组元素为 int，除法采用整数除法。测试中的 Warning 和 Error 是程序主动输出的校验信息。

### 第四题 Point

输入：

```text
0 0 0
3 4 12
```

输出：

```text
A = (0.00, 0.00, 0.00)
B = (3.00, 4.00, 12.00)
Euclidean distance: 13.00
Manhattan distance: 19.00
Chebyshev distance: 12.00
Midpoint: (1.50, 2.00, 6.00)
Member distance: 13.00
Distance of B to origin: 13.00
```

## 使用 g++ 编译

在仓库根目录执行，每个命令生成一个独立程序：

```bash
g++ -std=c++11 01_Date/Date.cpp -o date
g++ -std=c++11 02_Triangle/Triangle.cpp -o triangle
g++ -std=c++11 03_MyArray/MyArray.cpp 03_MyArray/main.cpp -o myarray
g++ -std=c++11 04_Point/Point.cpp -o point
```
