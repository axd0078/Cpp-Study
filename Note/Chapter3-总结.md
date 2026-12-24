# 第3章 类、对象和字符串的介绍——要点总结

> 依据《C++大学教程（第9版）》第3章正文（3.1–3.9，教材第50–74页）整理。  
> **核心主线：用类把“数据”和“操作”封装成新类型；对象是类的实例，客户通过公有成员函数使用对象。**

## 1. 一张图记住本章

| 概念 | 含义 | `GradeBook` 例子 |
|---|---|---|
| 类 class | 用户自定义类型，描述一类对象共有的属性和行为 | `GradeBook` |
| 对象 object | 类的一个具体实例（instance）；创建对象也称实例化（instantiation） | `gradeBook1`、`gradeBook2` |
| 数据成员 data member | 类的属性/状态，每个对象各有一份 | `courseName` |
| 成员函数 member function | 类的行为/服务，操作对象的数据 | `setCourseName`、`getCourseName`、`displayMessage` |
| 接口 interface | 客户可以使用的公有服务，即 `public` 成员函数 | 构造函数、set/get、显示信息 |
| 实现 implementation | 成员函数内部具体怎样完成工作，通常隐藏在 `.cpp` | 赋值、校验、截断、输出 |

**本章反复使用的例子**：`GradeBook` 保存一门课程的名称，并提供构造函数、设置名称、取得名称、显示欢迎信息等功能。

## 2. 定义类与成员函数

```cpp
class GradeBook {
public:
    void displayMessage() const {
        std::cout << "Welcome to the Grade Book!" << std::endl;
    }
}; // 类定义末尾必须有分号
```

创建对象并调用成员函数：

```cpp
GradeBook myGradeBook;        // 创建 GradeBook 类的对象
myGradeBook.displayMessage(); // 通过对象调用成员函数
```

- `class` 后面的 `GradeBook` 是类名，它成为一个新的**用户自定义类型**；编译器必须先看到类定义，才能创建和使用该类的对象。
- 类体用 `{ }` 括起，类定义以 `;` 结束——忘写分号是语法错误。
- 命名惯例：类名用 **Pascal 风格**，如 `GradeBook`；函数名、对象名用 **camel 风格**，如 `displayMessage`、`myGradeBook`。
- 访问说明符后面必须跟冒号：`public:`、`private:`。
  - `public`：成员可以被程序中的其他函数、其他类的成员函数访问，是类的对外服务。
  - `private`：成员只能被该类的成员函数（以及后续学习的友元）访问。
  - `class` 中第一个访问说明符之前的成员默认是 `private`。
  - `protected` 在本章之后介绍。
- 返回类型写在函数名前面；`void` 表示执行任务但不返回值。
- 参数列表后的 `const` 是承诺：**这个成员函数不会修改调用它的对象**。如果函数体中试图修改对象，编译器会报错。只读的 get 函数、显示函数应声明为 `const`。
- 对对象的成员函数调用使用点运算符 `.`：`对象名.成员函数名(实参);`。一般必须先创建对象才能调用其非静态成员函数。

## 3. 带形参的成员函数、`string` 与整行输入

```cpp
void displayMessage(std::string courseName) const {
    std::cout << "Welcome to the grade book for\n"
              << courseName << "!" << std::endl;
}

std::string nameOfCourse;
std::getline(std::cin, nameOfCourse);
myGradeBook.displayMessage(nameOfCourse);
```

- **形参 parameter**：定义函数时，在参数列表中声明的、用来接收额外数据的变量，如 `courseName`。
- **实参 argument**：调用函数时实际传入的值，如 `nameOfCourse`。
- 调用时，实参的值被复制给形参；形参和实参可以不同名。实参的**个数、顺序**必须与形参列表一致，类型必须相容；多个形参用逗号分隔。定义中每个形参都要给出类型和名字（原型中的名字可以省略）。
- 参数名写在成员函数内部，只能在该函数中使用；函数定义处的形参名与调用处的实参变量名互不影响。
- `std::string` 是 C++ 标准库的字符串类，使用它要包含 `<string>`；它可以像其他类型一样声明变量并保存一串字符。
- **只读的 `string` 对象默认是空串 `""`**。显示空串不会输出任何可见字符，所以“尚未设置课程名”时，输出结果是空白的。

### `getline` 与 `>>` 的区别

```cpp
std::string nameOfCourse;
std::getline(std::cin, nameOfCourse); // 读取一整行
// std::cin >> nameOfCourse;          // 只读取到第一个空白字符
```

- 输入 `CS101 Introduction to C++ Programming`：
  - `std::cin >> nameOfCourse` 在第一个空格处停下，只得到 `CS101`；
  - `std::getline(std::cin, nameOfCourse)` 一直读到换行符，得到整行（包括中间空格），并**丢弃换行符**。
- `getline` 在 `<string>` 中声明，名字属于命名空间 `std`。

> 补充提醒（非正文）：如果先用 `>>` 读取数字等数据，输入流中残留的换行符可能使下一次 `getline` 读到空串。可先（包含 `<limits>` 后）用 `std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');` 清除该行剩余内容，再调用 `getline`。

## 4. 数据成员、封装与 set/get

```cpp
class GradeBook {
public:
    void setCourseName(std::string name) {
        courseName = name; // set（设置器/更改器）：修改数据成员
    }

    std::string getCourseName() const {
        return courseName; // get（获取器/访问器）：只读取，不修改
    }

    void displayMessage() const {
        std::cout << "Welcome to the grade book for\n"
                  << getCourseName() << "!" << std::endl;
    }

private:
    std::string courseName; // 数据成员：每个对象各有一份
};
```

### 数据成员 vs 局部变量

| | 局部变量 | 数据成员 |
|---|---|---|
| 声明位置 | 函数体内（或语句块内） | 类定义内、所有成员函数体之外 |
| 作用范围 | 从声明点到所在语句块结束，函数外不能访问 | 该类的成员函数都可以访问 |
| 生存期 | 每次进入语句块时创建，离开时销毁 | 随对象创建而存在，随对象销毁而结束 |
| 归属 | 属于本次函数调用，与具体对象无关 | 属于对象，每个对象都有自己独立的一份副本 |

例如 `gradeBook1.setCourseName("CS101 C++ Programming")` 只修改 `gradeBook1` 的 `courseName`，不会影响 `gradeBook2`。

### 封装与软件工程

- **数据隐藏（data hiding）**：把数据成员放在 `private`，外部不能直接读写；对象把数据封装（隐藏）在内部。
- 客户要设置或取得私有数据，必须通过公有的**成员函数**请求服务。set 函数通常称为修改器/更改器（mutator），get 函数通常称为访问器（accessor）；`setX`、`getX` 只是通行命名习惯，不是语法规定。
- getter 只读，应声明为 `const`；setter 修改对象，不能声明为 `const`。
- 好处：可以在 setter 中检查数据、保护对象的不变条件；可以改变内部表示而不影响客户代码；便于调试、维护和复用。
- 即使在同一类的其他成员函数中，也建议通过 get/set 操作数据，而不是到处直接访问数据成员，这样一旦内部表示改变，改动只集中在少数函数中。
- 类的内部表示可以与对外接口不同。例如 `Clock` 内部用秒数保存时间，对外却可以用 `"HH:MM:SS"` 格式的 `std::string` 提供和设置时间。

## 5. 构造函数：对象创建时自动初始化

```cpp
class GradeBook {
public:
    explicit GradeBook(std::string name)
        : courseName(name) // 成员初始化列表
    {
        // 构造函数体
    }

    // ...
private:
    std::string courseName;
};
```

创建对象时传入初始值，构造函数被**自动调用**：

```cpp
GradeBook gradeBook1("CS101 Introduction to C++ Programming");
GradeBook gradeBook2("CS102 Data Structures in C++");
```

### 构造函数的规则

- 构造函数的名字必须和类名相同，如 `GradeBook::GradeBook`。
- 构造函数**没有返回类型，连 `void` 都不能写**。
- 构造函数通常声明为 `public`；它在对象创建时被自动调用，保证对象在使用前已正确初始化。
- 构造函数**不能是 `const`**，因为初始化正是在设置对象的状态。
- 单形参构造函数在本章都声明为 `explicit`，用来避免不希望的隐式类型转换；多个实参的构造函数不涉及这种单参数隐式转换。

### 成员初始化列表

```cpp
explicit GradeBook(std::string name)
    : courseName(name) // 用形参 name 初始化数据成员 courseName
{
}
```

- 写法：参数列表右括号后加冒号 `:`，每个初始化项为 `数据成员(初值)`，多个初始化项用逗号分隔。
- 初始化列表在构造函数体之前执行，通常比在函数体内赋值更高效；有些数据成员必须用初始化列表初始化。
- 不要和形参混淆：`courseName(name)` 左边是成员，右边是形参。不同构造函数的形参可以同名，因为它们属于各自函数作用域。

### 默认构造函数

**默认构造函数**：可以**不接收任何实参**就能调用的构造函数。

| 情况 | 结果 |
|---|---|
| 类中没有用户定义的任何构造函数 | 编译器隐式提供一个无参默认构造函数。默认初始化时，基本类型的数据成员不会被赋有意义的初值；若是类类型成员，则调用该成员的默认构造函数。例如 `std::string` 成员会被初始化为空串 |
| 程序员显式定义了一个无参构造函数 | 使用程序员定义的无参构造函数 |
| 程序员定义了带形参的构造函数，但没有定义无参构造函数 | 编译器不再隐式提供默认构造函数；`GradeBook gb;` 不能通过编译，必须传实参，或自己再写出无参版本 |

> C++11 起，可用 `GradeBook() = default;` 显式要求编译器生成默认构造函数。

所以：**“默认构造函数”不等于“编译器自动生成的构造函数”**，它只强调“可以无实参调用”。不要想当然地认为定义了 `GradeBook(std::string)` 后还能写 `GradeBook gb;`。

## 6. 多文件组织与复用

不要把可复用的类与测试用的 `main` 永远写在同一个 `.cpp` 里：别人再包含这份代码就会出现两个 `main`，导致无法编译/链接。典型做法是拆成三个文件：

| 文件 | 放什么 | 角色 |
|---|---|---|
| `GradeBook.h` | 类定义、成员函数原型、数据成员声明，以及类所需的 `#include` | 类的声明/接口蓝图 |
| `GradeBook.cpp` | 各成员函数的具体定义，先 `#include "GradeBook.h"` | 类的实现 |
| `main.cpp`（驱动程序） | `#include "GradeBook.h"`，定义 `main`，创建对象并调用公有成员函数 | 客户代码 |

- **头文件**通常用 `.h`；用户自定义头文件用双引号：`#include "GradeBook.h"`。
- C++ 标准库头文件用尖括号：`#include <iostream>`、`#include <string>`。
- 双引号包含：预处理器通常先在当前源文件所在目录寻找用户头文件，再查标准库头文件所在目录；尖括号包含：视为标准库头文件，不在当前程序目录中寻找。
- 包含头文件相当于在编译前把类定义等声明文本复制进来，让编译器知道类的成员、对象应占多大空间以及如何检查成员函数调用。
- 每个对象只保存自己的数据成员；同一类的所有对象**共享**成员函数的可执行代码，不会每个对象复制一份函数代码。
- 头文件中应使用 `std::string`、`std::cout` 等全限定写法；**不要在头文件中写 `using namespace std;` 或 using 声明**，以免污染所有包含它的源文件的命名空间。

## 7. 接口与实现的分离

**接口**说明类能提供哪些服务、怎样请求这些服务、返回什么，但不说明内部如何完成。类的公有接口主要由 `public` 成员函数的原型构成。

### 头文件：只放原型（声明）

```cpp
// GradeBook.h
#include <string>

class GradeBook {
public:
    explicit GradeBook(std::string name);
    void setCourseName(std::string name);
    std::string getCourseName() const;
    void displayMessage() const;

private:
    std::string courseName;
};
```

- 函数原型（函数声明）告诉编译器：函数名、返回类型、形参的个数/类型/顺序。原型以分号结束，**不带函数体**。
- 原型中的形参名可以省略，但写上名字可以起文档作用；原型和定义中的 `const` 必须一致。
- 头文件仍然要列出 `private` 数据成员，因为编译器需要据此确定每个对象所需的内存空间。

### 源文件：定义成员函数

```cpp
// GradeBook.cpp
#include <iostream>
#include "GradeBook.h"

GradeBook::GradeBook(std::string name)
    : courseName(name) { }

void GradeBook::setCourseName(std::string name) {
    courseName = name;
}

std::string GradeBook::getCourseName() const {
    return courseName;
}

void GradeBook::displayMessage() const {
    std::cout << "Welcome to the grade book for\n"
              << getCourseName() << "!" << std::endl;
}
```

- 类外定义成员函数必须写成 `类名::成员函数名`，如 `GradeBook::setCourseName`。
- `::` 是**作用域分辨运算符**，表示“后面的名字属于前面的类”。漏写 `GradeBook::`，函数会被当成普通全局函数，既不是成员，也不能访问私有数据。
- 实现文件必须先包含自己的头文件，让编译器用头文件中的原型检查定义是否匹配，并知道数据成员和成员函数的声明。
- 在成员函数的定义内部，可以直接访问该类的数据成员，也可直接调用同类的其他成员函数。

### 客户代码

```cpp
// main.cpp
#include <iostream>
#include "GradeBook.h"

int main() {
    GradeBook gradeBook1("CS101 Introduction to C++ Programming");
    GradeBook gradeBook2("CS102 Data Structures in C++");

    std::cout << gradeBook1.getCourseName() << '\n'
              << gradeBook2.getCourseName() << '\n';
    return 0;
}
```

客户只需要头文件和类的目标代码，不需要看到 `GradeBook.cpp` 也能使用类。只要公有接口（函数名、返回类型、形参等）不变，内部实现改变后，客户的源代码不必改写，重新编译/链接即可。

### 编译与链接

```text
GradeBook.h ──被包含──> GradeBook.cpp ──编译──> 类实现的目标代码 ─┐
     │                                                         │
     └────────被包含────> main.cpp ──────编译──> 客户目标代码 ──┼──链接──> 可执行程序
                                  C++ 标准库目标代码 ──────────┘
```

1. 类实现者把 `GradeBook.cpp` 编译成包含成员函数机器指令的目标代码；可以只把 `.h` 和目标代码交给客户，隐藏 `.cpp`。
2. 客户把包含 `main` 的源文件编译成目标代码；头文件负责让编译器检查调用是否正确。
3. **链接器**把客户的目标代码、类实现的目标代码和所用标准库目标代码组合起来，解析成员函数调用，生成可执行程序。

软件工程意义：变化是常态；把接口与实现分开，使程序更易读、易改、易维护、可复用。修改实现的影响被限制在类内。

## 8. 用 set 函数确认数据有效性

假设校规要求：课程名最多 25 个字符。仅仅把 `courseName` 设为 `private` 并不会自动保证它满足要求；必须在所有修改入口处检查。

```cpp
// GradeBook.cpp（只列相关函数）
GradeBook::GradeBook(std::string name) {
    setCourseName(name); // 构造时也复用 setter 的校验逻辑
}

void GradeBook::setCourseName(std::string name) {
    if (name.size() <= 25) {        // 有效：0～25 个字符
        courseName = name;          // 保存完整名称
    }

    if (name.size() > 25) {         // 无效：超过 25 个字符
        courseName = name.substr(0, 25); // 只保留前 25 个字符
        std::cerr << "Name \"" << name
                  << "\" exceeds maximum length (25).\n"
                  << "Limiting courseName to first 25 characters.\n"
                  << std::endl;
    }
}
```

- **有效性检查/确认（validation）**：在把输入存入数据成员之前，先判断它是否满足业务规则；setter 是保护私有数据的关隘。
- 构造函数直接把 `name` 赋给 `courseName` 会绕过检查。这里让构造函数在函数体中调用 `setCourseName(name)`，使**构造时和以后每次修改时**都执行同一套校验，避免重复代码。
- 对象创建时，`courseName` 先被默认构造为空串，然后构造函数体调用 setter 完成验证和赋值。此例因为有校验，没有使用成员初始化列表给 `courseName` 赋值。
- 超过 25 个字符时，本教材的策略是**截取前 25 个字符并保留对象在可靠/一致状态**，同时通过 `std::cerr` 报告错误。
  - 输入 `CS101 Introduction to C++ Programming`，截断后为 `CS101 Introduction to Pro`。
  - 恰好 25 个字符是有效的，不会截断。
- **封装本身不等于数据完整性**：私有数据加上受控访问、适当的校验和错误报告，才有助于保证完整性。
- 其他常见无效例子：月份不在 1～12、成绩不在 0～100、人数为负数等。后续还可让 setter 返回状态或使用异常通知调用者；本章示例用截断 + `cerr` 警告。

### 本章引入的 `std::string` 操作

| 操作 | 作用 | 例 |
|---|---|---|
| `s.size()` | 返回 `s` 中字符的个数 | `name.size() <= 25` |
| `s.substr(start, count)` | 返回一个**新的**字符串，从下标 `start`（从 0 开始）起复制 `count` 个字符；不修改原字符串 | `name.substr(0, 25)` 取前 25 个字符 |

## 9. UML 类图速查

UML 是一种标准的图形建模语言，与具体编程语言无关。UML 类图中的类用一个矩形表示，通常分为三格：

1. 顶部：类名；
2. 中间：属性（对应数据成员）；
3. 底部：操作（对应成员函数）。

访问修饰：`+` 表示 `public`，`-` 表示 `private`（后续还有 `#` 表示 `protected`）；构造函数前加 `<<constructor>>`。

```text
                 GradeBook
──────────────────────────────────────────────
 - courseName: String
──────────────────────────────────────────────
 <<constructor>> + GradeBook(name: String)
 + setCourseName(name: String)
 + getCourseName(): String
 + displayMessage()
```

- 属性写法：`- 属性名: 类型`，如 `- courseName: String`。
- 操作写法：`+ 方法名(形参名: 类型): 返回类型`；无形参写空括号；返回 `void` 时**省略返回类型部分**。
- 构造函数列在操作区，通常放在其他操作之前；UML 中的 `String` 对应 C++ 的 `std::string`。
- 本章 `GradeBook` 的三次演进：① 只有 `displayMessage`；② 增加对外的 `setCourseName`、`getCourseName`、`displayMessage` 操作和私有的 `courseName` 属性；③ 增加 `<<constructor>> GradeBook(name: String)`。

## 10. 易错点与自测清单

- [ ] 类定义末尾写 `;`。
- [ ] 成员函数只读就加 `const`，并且头文件原型与 `.cpp` 定义都写。
- [ ] 构造函数：类名同名、无返回类型、不能 `const`；初始化对象时自动调用。
- [ ] 单形参构造函数记得 `explicit`；成员初始化列表放在参数列表后的冒号后，在函数体前执行。
- [ ] 定义了任何形参的构造函数后，若还需要无参构造，就要自己提供默认构造函数。
- [ ] 每个对象有独立的数据成员；`setCourseName` 只改当前对象的 `courseName`。
- [ ] 私有成员不能从 `main` 或其他非成员函数直接访问，要通过公有成员函数。
- [ ] 类外定义成员函数写 `ClassName::`，用 `::` 不是 `.`；对象调用成员才用 `.`。
- [ ] 字符串包含 `<string>`；用户头文件用 `"..."`，标准库头文件用 `<...>`；头文件不写 `using namespace std;`。
- [ ] `cin >> string` 遇到空白就停；读取含空格的整行要用 `getline(cin, string)`。
- [ ] `substr(0, 25)` 的第一个实参是从 0 开始的位置，第二个实参是字符个数；返回新串，不改变原串。
- [ ] 默认构造的 `std::string` 是空串；显示它不会出现可见内容。
- [ ] 打开修改数据的每个入口：setter 要校验，构造函数也应通过 setter 校验，不能只隐藏数据却不检查。
- [ ] `size()`、`substr()` 是 `std::string` 的成员函数；`getline` 是 `std` 命名空间中的函数，不是 `cin` 的成员函数。

### 三句话回顾

1. **类**是蓝图，**对象**是按蓝图创建的实例；数据成员描述状态，成员函数描述行为。
2. 把数据设为 `private`、功能设为 `public`，用构造函数保证初始化、用 setter 保证校验、用 `const` 标明只读操作，这就是封装的基本实践。
3. 头文件声明接口，`.cpp` 用 `类名::` 实现，客户通过接口使用；编译器检查声明，链接器把实现连接成程序。
