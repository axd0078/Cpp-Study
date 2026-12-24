# 用控制台编译、运行 C++ 程序

在 VS Code 中按 `` Ctrl + ` `` 打开集成终端。

## 多文件程序：Chapter 3 的 GradeBook

```powershell
cd "D:\PARA\study\C++\Chapter 3"

g++ -std=c++17 -Wall -Wextra -Wpedantic -g GradeBook.cpp main.cpp -o GradeBook.exe

.\GradeBook.exe
```

### 命令说明

- `g++`：调用 MinGW 的 C++ 编译器。
- `GradeBook.cpp main.cpp`：**把所有相关的 `.cpp` 文件一起交给编译器**，不能只写 `main.cpp`。
- `GradeBook.h` 不用写进命令，因为 `.cpp` 已经通过 `#include "GradeBook.h"` 包含了它。
- `-o GradeBook.exe`：指定生成的可执行文件名。
- `-std=c++17`：使用 C++17 标准。
- `-Wall -Wextra -Wpedantic`：打开常用警告，帮助发现问题。
- `-g`：保留调试信息，方便以后调试。
- PowerShell 中运行当前目录的程序要加 `.\`；如果使用 `cmd`，直接输入 `GradeBook.exe` 即可。

## 单文件程序

以 Chapter 2 的 `2.3.cpp` 为例：

```powershell
cd "D:\PARA\study\C++\Chapter 2"
g++ -std=c++17 -Wall -Wextra -Wpedantic -g .\2.3.cpp -o .\2.3.exe
.\2.3.exe
```

## 注意

- 多文件程序：把全部相关的 `.cpp` 都写在 `g++` 后面，头文件不用写。
- 每次修改源代码后，都要**重新执行 `g++` 命令，再运行程序**。
- 编译成功时通常没有额外提示，并会重新出现命令提示符；运行后得到预期输出即说明成功。
