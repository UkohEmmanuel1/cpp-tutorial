// ============================================================
//  C++ COMPLETE TUTORIAL — All W3Schools Topics Covered
//  Author  : Emmanuel David
//  Purpose : One-file reference / study guide with examples
//  Compile : g++ -std=c++17 cpp_complete_tutorial.cpp -o tutorial
// ============================================================

// ─────────────────────────────────────────────────────────────
//  SECTION 1 — HEADERS & NAMESPACES
// ─────────────────────────────────────────────────────────────

#include <iostream>    // cin, cout, cerr
#include <fstream>     // file I/O: ifstream, ofstream, fstream
#include <string>      // std::string
#include <cmath>       // sqrt, pow, abs, floor, ceil, round, log
#include <ctime>       // time(), localtime(), strftime()
#include <algorithm>   // sort, find, count, reverse, min, max
#include <vector>      // std::vector  (dynamic array)
#include <list>        // std::list    (doubly-linked list)
#include <stack>       // std::stack
#include <queue>       // std::queue, std::priority_queue
#include <deque>       // std::deque   (double-ended queue)
#include <set>         // std::set, std::multiset
#include <map>         // std::map, std::multimap
#include <stdexcept>   // standard exceptions: runtime_error, etc.
#include <functional>  // std::function (used with lambdas)
#include <iterator>    // iterators helpers

// ── Namespace ───────────────────────────────────────────────
// A namespace groups identifiers to avoid name collisions.
// 'std' is the C++ Standard Library namespace.
using namespace std;   // lets us write cout instead of std::cout

// Custom namespace example
namespace MyApp {
    int version = 1;
    void greet() { cout << "[MyApp v" << version << "] Hello!\n"; }
}

// ─────────────────────────────────────────────────────────────
//  SECTION 2 — VARIABLES & DATA TYPES
// ─────────────────────────────────────────────────────────────
void section_variables() {
    cout << "\n===== VARIABLES & DATA TYPES =====\n";

    // Integer types
    int           a  = 42;          // 4 bytes, ±2 billion
    short         b  = 32000;       // 2 bytes
    long          c  = 1000000L;    // at least 4 bytes
    long long     d  = 9000000000LL;// 8 bytes

    // Unsigned (no negative values → double positive range)
    unsigned int  ua = 4000000000u;

    // Floating-point types
    float         f  = 3.14f;       // 4 bytes, ~7 decimal digits
    double        dbl= 3.14159265358979; // 8 bytes, ~15 digits
    long double   ld = 3.14159265358979323846L;

    // Character & Boolean
    char          ch = 'E';         // single character (1 byte)
    bool          flag = true;      // true (1) or false (0)

    // String (not a primitive — it's a class from <string>)
    string        name = "Emmanuel";

    // auto — compiler deduces the type
    auto pi   = 3.14159;  // deduced as double
    auto hello= string("Hi");

    // Constants — value cannot change after initialisation
    const double GRAVITY = 9.81;
    // GRAVITY = 10; // ← compile error

    cout << "int=" << a << " float=" << f << " bool=" << flag
         << " char=" << ch << " name=" << name << "\n";
    cout << "auto pi=" << pi << " const GRAVITY=" << GRAVITY << "\n";

    // Type sizes
    cout << "sizeof(int)=" << sizeof(int)
         << " sizeof(double)=" << sizeof(double)
         << " sizeof(long long)=" << sizeof(long long) << "\n";

    // Type casting
    int   x   = 10, y = 3;
    double div= (double)x / y;      // C-style cast
    double div2 = static_cast<double>(x) / y; // C++ style (preferred)
    cout << "10/3 as double=" << div2 << "\n";
}

// ─────────────────────────────────────────────────────────────
//  SECTION 3 — OPERATORS
// ─────────────────────────────────────────────────────────────
void section_operators() {
    cout << "\n===== OPERATORS =====\n";

    int a = 10, b = 3;

    // Arithmetic
    cout << "a+b=" << a+b << " a-b=" << a-b
         << " a*b=" << a*b << " a/b=" << a/b  // integer division
         << " a%b=" << a%b << "\n";            // modulus (remainder)

    // Increment / Decrement
    int x = 5;
    cout << "x++=" << x++ << " (now x=" << x << ")\n"; // post-increment
    cout << "++x=" << ++x << "\n";                       // pre-increment

    // Assignment shorthand
    x += 2;  // x = x + 2
    x -= 1;  // x = x - 1
    x *= 3;  // x = x * 3
    x /= 2;  // x = x / 2
    x %= 4;  // x = x % 4

    // Comparison  (result is bool)
    cout << boolalpha; // print true/false instead of 1/0
    cout << "10==10: " << (10==10) << " 10!=3: " << (10!=3)
         << " 10>3: " << (10>3) << " 10<=10: " << (10<=10) << "\n";

    // Logical
    bool t = true, f = false;
    cout << "t&&f=" << (t&&f) << " t||f=" << (t||f) << " !t=" << (!t) << "\n";

    // Bitwise
    int m = 0b1010, n = 0b1100; // binary literals (C++14)
    cout << "m&n=" << (m&n)     // AND  → 1000
         << " m|n=" << (m|n)    // OR   → 1110
         << " m^n=" << (m^n)    // XOR  → 0110
         << " ~m="  << (~m)     // NOT
         << " m<<1="<< (m<<1)   // left shift  (×2)
         << " m>>1="<< (m>>1)   // right shift (÷2)
         << "\n";

    // Ternary  (condition ? valueIfTrue : valueIfFalse)
    int age = 20;
    string status = (age >= 18) ? "Adult" : "Minor";
    cout << "Ternary: " << status << "\n";
}

// ─────────────────────────────────────────────────────────────
//  SECTION 4 — STRINGS
// ─────────────────────────────────────────────────────────────
void section_strings() {
    cout << "\n===== STRINGS =====\n";

    string s1 = "Hello";
    string s2 = " World";

    // Concatenation
    string s3 = s1 + s2;
    cout << s3 << "\n";

    // Length
    cout << "Length: " << s3.length() << "\n"; // or .size()

    // Access characters
    cout << "First char: " << s3[0] << "\n";
    cout << "Last char : " << s3.back() << "\n";

    // Substring
    cout << "Sub(6,5): " << s3.substr(6, 5) << "\n"; // "World"

    // Find
    size_t pos = s3.find("World");
    cout << "'World' at index: " << pos << "\n";

    // Replace
    s3.replace(6, 5, "C++");
    cout << "After replace: " << s3 << "\n";

    // Erase
    s3.erase(5, 4); // remove " C++"
    cout << "After erase: " << s3 << "\n";

    // Insert
    s3.insert(5, " Emmanuel");
    cout << "After insert: " << s3 << "\n";

    // Compare
    string a = "apple", b = "banana";
    cout << "compare: " << a.compare(b) << "\n"; // <0 means a < b

    // Convert to uppercase/lowercase manually
    string word = "Hello";
    for (char& c : word) c = toupper(c);
    cout << "Uppercase: " << word << "\n";

    // C-style string (char array) — older style
    char cstr[] = "C-style string";
    cout << "C-string: " << cstr << "\n";

    // String to number & vice versa
    string numStr = "123";
    int num = stoi(numStr);      // string → int
    double dnum = stod("3.14");  // string → double
    string back = to_string(num);// number → string
    cout << "stoi: " << num << " stod: " << dnum << " to_string: " << back << "\n";
}

// ─────────────────────────────────────────────────────────────
//  SECTION 5 — MATH
// ─────────────────────────────────────────────────────────────
void section_math() {
    cout << "\n===== MATH =====\n";

    cout << "sqrt(16)="   << sqrt(16)    << "\n"; // 4
    cout << "pow(2,10)="  << pow(2, 10)  << "\n"; // 1024
    cout << "abs(-7)="    << abs(-7)     << "\n"; // 7
    cout << "floor(4.9)=" << floor(4.9)  << "\n"; // 4
    cout << "ceil(4.1)="  << ceil(4.1)   << "\n"; // 5
    cout << "round(4.5)=" << round(4.5)  << "\n"; // 5
    cout << "log(M_E)="   << log(M_E)    << "\n"; // 1 (natural log)
    cout << "log10(100)="  << log10(100)  << "\n"; // 2
    cout << "M_PI="        << M_PI        << "\n"; // π constant

    // Random numbers
    srand(time(0));           // seed with current time
    int randNum = rand() % 100; // random int 0-99
    cout << "Random 0-99: " << randNum << "\n";

    // min / max
    cout << "min(5,3)=" << min(5,3) << " max(5,3)=" << max(5,3) << "\n";
}

// ─────────────────────────────────────────────────────────────
//  SECTION 6 — BOOLEANS
// ─────────────────────────────────────────────────────────────
void section_booleans() {
    cout << "\n===== BOOLEANS =====\n";

    bool isOnline = true;
    bool hasAccount = false;

    cout << boolalpha; // print "true"/"false"
    cout << "isOnline: " << isOnline << "\n";
    cout << "hasAccount: " << hasAccount << "\n";
    cout << "Can access: " << (isOnline && hasAccount) << "\n";

    // Booleans in conditions
    if (isOnline) cout << "User is online\n";

    // Integer ↔ bool conversion
    int n = 0;
    bool fromInt = n; // 0 → false, any non-zero → true
    cout << "0 as bool: " << fromInt << "\n";
}

// ─────────────────────────────────────────────────────────────
//  SECTION 7 — CONTROL FLOW (If, Switch, Loops)
// ─────────────────────────────────────────────────────────────
void section_control_flow() {
    cout << "\n===== CONTROL FLOW =====\n";

    // ── If / Else If / Else ─────────────────────────────────
    int score = 75;
    if (score >= 90)      cout << "Grade: A\n";
    else if (score >= 70) cout << "Grade: B\n";
    else if (score >= 50) cout << "Grade: C\n";
    else                  cout << "Grade: F\n";

    // ── Switch ──────────────────────────────────────────────
    // Efficient for checking a variable against multiple constants
    char grade = 'B';
    switch (grade) {
        case 'A': cout << "Excellent!\n"; break;
        case 'B': cout << "Good job!\n";  break;
        case 'C': cout << "Passed\n";     break;
        default:  cout << "Try harder\n"; break;
        // 'break' stops fall-through to the next case
    }

    // ── While Loop ──────────────────────────────────────────
    // Executes WHILE condition is true (checks condition FIRST)
    int i = 1;
    while (i <= 5) {
        cout << "while: " << i << " ";
        i++;
    }
    cout << "\n";

    // ── Do-While Loop ───────────────────────────────────────
    // Executes body AT LEAST ONCE (checks condition AFTER)
    int j = 1;
    do {
        cout << "do-while: " << j << " ";
        j++;
    } while (j <= 3);
    cout << "\n";

    // ── For Loop ────────────────────────────────────────────
    // Best when number of iterations is known
    for (int k = 0; k < 5; k++) {
        cout << "for: " << k << " ";
    }
    cout << "\n";

    // Range-based for loop (C++11) — iterates over collections
    int arr[] = {10, 20, 30, 40};
    for (int val : arr) {
        cout << val << " ";
    }
    cout << "\n";

    // ── Break & Continue ─────────────────────────────────────
    for (int n = 0; n < 10; n++) {
        if (n == 3) continue; // skip 3
        if (n == 7) break;    // stop at 7
        cout << n << " ";
    }
    cout << "\n";

    // Nested loops
    for (int row = 1; row <= 3; row++) {
        for (int col = 1; col <= 3; col++) {
            cout << row * col << "\t";
        }
        cout << "\n";
    }
}

// ─────────────────────────────────────────────────────────────
//  SECTION 8 — ARRAYS
// ─────────────────────────────────────────────────────────────
void section_arrays() {
    cout << "\n===== ARRAYS =====\n";

    // Declaration & initialisation
    int nums[5] = {1, 2, 3, 4, 5};

    // Access / modify
    nums[0] = 10;
    cout << "nums[0]=" << nums[0] << "\n";

    // Iterate
    for (int i = 0; i < 5; i++) cout << nums[i] << " ";
    cout << "\n";

    // Size of array
    int size = sizeof(nums) / sizeof(nums[0]);
    cout << "Array size: " << size << "\n";

    // Multi-dimensional array (2D grid)
    int matrix[2][3] = {{1, 2, 3}, {4, 5, 6}};
    for (int r = 0; r < 2; r++) {
        for (int c = 0; c < 3; c++) cout << matrix[r][c] << " ";
        cout << "\n";
    }

    // Sorting an array with STL
    int unsorted[] = {5, 2, 8, 1, 9};
    sort(unsorted, unsorted + 5);
    for (int v : unsorted) cout << v << " ";
    cout << "\n";
}

// ─────────────────────────────────────────────────────────────
//  SECTION 9 — STRUCTURES (struct)
// ─────────────────────────────────────────────────────────────

// A struct groups related variables of different types
struct Student {
    string name;
    int    age;
    double gpa;
};

void section_structs() {
    cout << "\n===== STRUCTURES =====\n";

    Student s1 = {"Emmanuel", 21, 4.0};
    Student s2;
    s2.name = "Alice";
    s2.age  = 20;
    s2.gpa  = 3.8;

    cout << s1.name << " | Age: " << s1.age << " | GPA: " << s1.gpa << "\n";
    cout << s2.name << " | Age: " << s2.age << " | GPA: " << s2.gpa << "\n";

    // Array of structs
    Student group[2] = {s1, s2};
    for (auto& st : group) cout << st.name << " ";
    cout << "\n";

    // Nested structs
    struct Address { string city, country; };
    struct Person  { string name; Address addr; };
    Person p = {"John", {"Lagos", "Nigeria"}};
    cout << p.name << " lives in " << p.addr.city << ", " << p.addr.country << "\n";
}

// ─────────────────────────────────────────────────────────────
//  SECTION 10 — ENUMERATIONS (enum)
// ─────────────────────────────────────────────────────────────

enum Direction { NORTH, SOUTH, EAST, WEST }; // NORTH=0, SOUTH=1 …
enum class Color { RED, GREEN, BLUE };        // Scoped enum (C++11) — safer

void section_enums() {
    cout << "\n===== ENUMS =====\n";

    Direction d = EAST;
    cout << "Direction value: " << d << "\n"; // prints 2

    Color c = Color::GREEN;
    // compare with ==
    if (c == Color::GREEN) cout << "Color is GREEN\n";

    // Enum in switch
    switch (d) {
        case NORTH: cout << "Going North\n"; break;
        case EAST:  cout << "Going East\n";  break;
        default:    cout << "Other\n";        break;
    }
}

// ─────────────────────────────────────────────────────────────
//  SECTION 11 — REFERENCES
// ─────────────────────────────────────────────────────────────
void section_references() {
    cout << "\n===== REFERENCES =====\n";

    int original = 100;
    int& ref = original; // ref IS original (alias, not a copy)

    ref = 200;           // changes original through the alias
    cout << "original=" << original << "\n"; // 200

    // References in functions — pass by reference
    // (see section_functions for full demo)
    // Key rule: a reference MUST be initialised and cannot be rebound
}

// ─────────────────────────────────────────────────────────────
//  SECTION 12 — POINTERS & MEMORY MANAGEMENT
// ─────────────────────────────────────────────────────────────
void section_pointers() {
    cout << "\n===== POINTERS & MEMORY =====\n";

    // ── Pointers ────────────────────────────────────────────
    int x = 42;
    int* p = &x;          // p holds the ADDRESS of x
    cout << "x=" << x << " &x=" << &x << " p=" << p << " *p=" << *p << "\n";

    *p = 99;              // dereference — write through pointer
    cout << "After *p=99, x=" << x << "\n";

    // Null pointer (safe pointer that points to nothing)
    int* nullPtr = nullptr; // C++11 keyword (prefer over NULL)
    if (nullPtr == nullptr) cout << "nullPtr is null\n";

    // Pointer arithmetic
    int arr[] = {10, 20, 30, 40};
    int* ap = arr;        // points to arr[0]
    cout << "arr[0]=" << *ap << " arr[1]=" << *(ap+1) << "\n";

    // Pointer to pointer
    int** pp = &p;
    cout << "**pp=" << **pp << "\n"; // 99

    // ── Dynamic Memory Management ───────────────────────────
    // 'new' allocates on the HEAP; 'delete' frees it
    int* dyn = new int(7);       // allocate single int
    cout << "Dynamic int: " << *dyn << "\n";
    delete dyn;                  // MUST free — prevents memory leak
    dyn = nullptr;               // good practice after delete

    // Dynamic array
    int n = 5;
    int* dynArr = new int[n];
    for (int i = 0; i < n; i++) dynArr[i] = i * 10;
    for (int i = 0; i < n; i++) cout << dynArr[i] << " ";
    cout << "\n";
    delete[] dynArr;             // use delete[] for arrays
    dynArr = nullptr;
}

// ─────────────────────────────────────────────────────────────
//  SECTION 13 — FUNCTIONS
// ─────────────────────────────────────────────────────────────

// Function declaration (prototype) — defined later
int add(int a, int b);

// Default parameters — caller may omit last args
double power(double base, int exp = 2) {
    double result = 1.0;
    for (int i = 0; i < exp; i++) result *= base;
    return result;
}

// Pass by value — a copy is made, original unchanged
void doubleVal(int x) { x *= 2; }

// Pass by reference — modifies original
void doubleRef(int& x) { x *= 2; }

// Pass by pointer — also modifies original via dereference
void doublePtr(int* x) { *x *= 2; }

// Return multiple values via reference parameters
void minMax(int arr[], int size, int& minV, int& maxV) {
    minV = maxV = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < minV) minV = arr[i];
        if (arr[i] > maxV) maxV = arr[i];
    }
}

// Function Overloading — same name, different parameters
int add(int a, int b)          { return a + b; }
double add(double a, double b) { return a + b; }
int add(int a, int b, int c)   { return a + b + c; }

// Recursion — a function that calls itself
int factorial(int n) {
    if (n <= 1) return 1;         // base case (MUST have one)
    return n * factorial(n - 1);  // recursive call
}

int fibonacci(int n) {
    if (n <= 1) return n;
    return fibonacci(n-1) + fibonacci(n-2);
}

// Lambda — anonymous inline function (C++11)
auto multiply = [](int a, int b) -> int { return a * b; };

// Lambda capturing outer variables
void section_lambda() {
    cout << "\n===== LAMBDAS =====\n";
    int base = 10;

    // [base] captures by value
    auto addBase = [base](int x) { return x + base; };

    // [&base] captures by reference
    auto setBase = [&base](int x) { base = x; };

    cout << "addBase(5)=" << addBase(5) << "\n"; // 15
    setBase(99);
    cout << "base after setBase(99)=" << base << "\n"; // 99

    // Generic lambda (C++14)
    auto maxOf = [](auto a, auto b) { return a > b ? a : b; };
    cout << "max(3,7)=" << maxOf(3,7) << " max(1.5,2.5)=" << maxOf(1.5,2.5) << "\n";

    // Immediately Invoked Lambda
    int result = [](int x, int y){ return x * y; }(4, 5);
    cout << "IIFE result=" << result << "\n";

    // std::function — store any callable
    function<int(int,int)> fn = [](int a, int b){ return a - b; };
    cout << "fn(10,3)=" << fn(10,3) << "\n";
}

void section_functions() {
    cout << "\n===== FUNCTIONS =====\n";

    // Call overloaded add
    cout << "add(2,3)="    << add(2, 3)        << "\n";
    cout << "add(1.1,2.2)=" << add(1.1, 2.2)   << "\n";
    cout << "add(1,2,3)="  << add(1, 2, 3)     << "\n";

    // Default parameter
    cout << "power(3)="    << power(3)    << "\n"; // 9
    cout << "power(2,10)=" << power(2,10) << "\n"; // 1024

    // Pass by value vs reference vs pointer
    int n = 4;
    doubleVal(n); cout << "After doubleVal: " << n << "\n"; // 4 (unchanged)
    doubleRef(n); cout << "After doubleRef: " << n << "\n"; // 8
    doublePtr(&n);cout << "After doublePtr: " << n << "\n"; // 16

    // Recursion
    cout << "5! = " << factorial(5) << "\n"; // 120
    cout << "fib(10)=" << fibonacci(10) << "\n"; // 55

    // Lambda
    cout << "multiply(3,4)=" << multiply(3, 4) << "\n";
    section_lambda();
}

// Variable Scope
int globalVar = 1000; // accessible everywhere

void section_scope() {
    cout << "\n===== SCOPE =====\n";
    int localVar = 5;            // only inside this function
    {
        int blockVar = 10;       // only inside this block
        localVar += blockVar;
    }
    // blockVar is inaccessible here
    cout << "localVar=" << localVar << " globalVar=" << globalVar << "\n";

    // Static local — persists across function calls
    static int callCount = 0;
    callCount++;
    cout << "section_scope called " << callCount << " time(s)\n";
}

// ─────────────────────────────────────────────────────────────
//  SECTION 14 — OBJECT-ORIENTED PROGRAMMING
// ─────────────────────────────────────────────────────────────

// ── 14a: Class & Object ─────────────────────────────────────
class Animal {
// Access specifiers:
//   private   — only accessible inside the class (default)
//   protected — accessible inside class and derived classes
//   public    — accessible from anywhere

private:
    string name;  // encapsulated attribute
    int    age;

protected:
    string species;

public:
    // ── Constructor ──────────────────────────────────────────
    // Called automatically when an object is created
    Animal(string n, int a, string sp)
        : name(n), age(a), species(sp) {  // initialiser list (efficient)
        cout << "Animal created: " << name << "\n";
    }

    // ── Destructor ───────────────────────────────────────────
    // Called automatically when object goes out of scope
    ~Animal() { cout << "Animal destroyed: " << name << "\n"; }

    // ── Getters & Setters (Encapsulation) ────────────────────
    string getName() const { return name; }   // const = won't modify object
    int    getAge()  const { return age; }
    void   setName(string n) { name = n; }
    void   setAge(int a) {
        if (a >= 0) age = a;  // validate before setting
    }

    // ── Regular method ───────────────────────────────────────
    virtual void speak() const {
        // 'virtual' allows derived class to override this method
        cout << name << " says: ...\n";
    }

    void info() const {
        cout << "Name:" << name << " Age:" << age << " Species:" << species << "\n";
    }
};

// ── 14b: Inheritance ─────────────────────────────────────────
// Dog IS-A Animal — inherits all public/protected members
class Dog : public Animal {
private:
    string breed;

public:
    Dog(string n, int a, string br)
        : Animal(n, a, "Canis lupus familiaris"), breed(br) {}

    // ── Override virtual method (Polymorphism) ────────────────
    void speak() const override {  // 'override' checks base has virtual
        cout << getName() << " says: Woof! (Breed: " << breed << ")\n";
    }

    void fetch() const { cout << getName() << " fetches the ball!\n"; }
};

class Cat : public Animal {
public:
    Cat(string n, int a) : Animal(n, a, "Felis catus") {}

    void speak() const override {
        cout << getName() << " says: Meow!\n";
    }
};

// ── 14c: Friend Function ─────────────────────────────────────
// A non-member function that can access private members of a class
class Box {
private:
    double width, height;
public:
    Box(double w, double h) : width(w), height(h) {}

    // Declare 'printBox' as a friend
    friend void printBox(const Box& b);
};

void printBox(const Box& b) {
    // Access private members — allowed because of friend declaration
    cout << "Box: " << b.width << " x " << b.height << "\n";
}

// ── 14d: Templates ───────────────────────────────────────────
// Write once — works with any data type

// Function template
template <typename T>
T getMax(T a, T b) { return (a > b) ? a : b; }

// Class template
template <typename T>
class Pair {
private:
    T first, second;
public:
    Pair(T f, T s) : first(f), second(s) {}
    T getFirst()  const { return first; }
    T getSecond() const { return second; }
    void display() const {
        cout << "(" << first << ", " << second << ")\n";
    }
};

void section_oop() {
    cout << "\n===== OOP =====\n";

    // Stack object
    {
        Animal a("Lion", 5, "Panthera leo");
        a.info();
        a.speak();
        a.setAge(6);
        cout << "New age: " << a.getAge() << "\n";
    } // destructor called here automatically

    // Heap object (must delete manually)
    Dog* d = new Dog("Rex", 3, "German Shepherd");
    d->info();    // -> dereferences pointer then accesses member
    d->speak();
    d->fetch();
    delete d;     // destructor called

    Cat c("Whiskers", 2);

    // ── Polymorphism via base pointer ─────────────────────────
    // One interface (Animal*) — different behaviour (speak)
    cout << "\n--- Polymorphism ---\n";
    Animal* animals[3];
    animals[0] = new Animal("Generic", 1, "Unknown");
    animals[1] = new Dog("Buddy", 4, "Labrador");
    animals[2] = new Cat("Luna", 2);

    for (int i = 0; i < 3; i++) {
        animals[i]->speak(); // calls the correct version at runtime
        delete animals[i];
    }

    // Friend function
    Box box(5.0, 3.0);
    printBox(box);

    // Templates
    cout << "getMax(3,7)=" << getMax(3,7) << "\n";
    cout << "getMax(3.14,2.71)=" << getMax(3.14,2.71) << "\n";
    cout << "getMax('a','z')=" << getMax('a','z') << "\n";

    Pair<int>    p1(10, 20);
    Pair<string> p2("Hello", "World");
    p1.display();
    p2.display();
}

// ─────────────────────────────────────────────────────────────
//  SECTION 15 — FILE I/O
// ─────────────────────────────────────────────────────────────
void section_files() {
    cout << "\n===== FILE I/O =====\n";

    // ── Write to file ────────────────────────────────────────
    ofstream outFile("demo.txt");          // creates/overwrites
    if (outFile.is_open()) {
        outFile << "Line 1: Hello, File!\n";
        outFile << "Line 2: C++ File I/O\n";
        outFile.close();
        cout << "File written successfully.\n";
    }

    // Append mode
    ofstream appendFile("demo.txt", ios::app);
    if (appendFile.is_open()) {
        appendFile << "Line 3: Appended line\n";
        appendFile.close();
    }

    // ── Read from file ───────────────────────────────────────
    ifstream inFile("demo.txt");
    if (inFile.is_open()) {
        string line;
        while (getline(inFile, line)) {   // read line by line
            cout << "Read: " << line << "\n";
        }
        inFile.close();
    } else {
        cerr << "Could not open demo.txt\n";
    }

    // ── Binary file ──────────────────────────────────────────
    // Write binary
    ofstream binOut("data.bin", ios::binary);
    int nums[] = {1, 2, 3, 4, 5};
    binOut.write(reinterpret_cast<char*>(nums), sizeof(nums));
    binOut.close();

    // Read binary
    int readNums[5];
    ifstream binIn("data.bin", ios::binary);
    binIn.read(reinterpret_cast<char*>(readNums), sizeof(readNums));
    binIn.close();
    cout << "Binary read: ";
    for (int v : readNums) cout << v << " ";
    cout << "\n";
}

// ─────────────────────────────────────────────────────────────
//  SECTION 16 — DATE & TIME
// ─────────────────────────────────────────────────────────────
void section_date() {
    cout << "\n===== DATE & TIME =====\n";

    time_t now = time(0);             // seconds since Jan 1 1970
    cout << "Epoch seconds: " << now << "\n";

    // Convert to local time struct
    tm* localTime = localtime(&now);

    char buffer[100];
    strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", localTime);
    cout << "Local time: " << buffer << "\n";

    cout << "Year: " << (1900 + localTime->tm_year) << "\n";
    cout << "Month: " << (1 + localTime->tm_mon) << "\n";
    cout << "Day: "   << localTime->tm_mday << "\n";
}

// ─────────────────────────────────────────────────────────────
//  SECTION 17 — EXCEPTIONS & ERROR HANDLING
// ─────────────────────────────────────────────────────────────

// Custom exception class (inherits std::exception)
class DivisionByZeroException : public exception {
public:
    const char* what() const noexcept override {
        return "Division by zero is not allowed!";
    }
};

double safeDivide(double a, double b) {
    if (b == 0) throw DivisionByZeroException(); // throw custom exception
    return a / b;
}

void section_exceptions() {
    cout << "\n===== EXCEPTIONS =====\n";

    // try-catch block
    try {
        cout << safeDivide(10, 2) << "\n";   // fine
        cout << safeDivide(10, 0) << "\n";   // throws!
    }
    catch (const DivisionByZeroException& e) {
        cerr << "Caught custom: " << e.what() << "\n";
    }
    catch (const exception& e) {
        // Catch any other standard exception
        cerr << "Caught std: " << e.what() << "\n";
    }
    catch (...) {
        // Catch anything else (ellipsis)
        cerr << "Caught unknown exception\n";
    }

    // Standard exceptions
    try {
        vector<int> v = {1, 2, 3};
        cout << v.at(10) << "\n";  // throws std::out_of_range
    }
    catch (const out_of_range& e) {
        cerr << "Out of range: " << e.what() << "\n";
    }

    // Finally-like cleanup using RAII (no finally keyword in C++)
    // Resources in objects with destructors are released automatically
    cout << "Exception handling done.\n";
}

// ─────────────────────────────────────────────────────────────
//  SECTION 18 — STL DATA STRUCTURES
// ─────────────────────────────────────────────────────────────
void section_stl() {
    cout << "\n===== STL DATA STRUCTURES =====\n";

    // ── Vector (dynamic array) ───────────────────────────────
    cout << "\n-- vector --\n";
    vector<int> vec = {3, 1, 4, 1, 5};
    vec.push_back(9);            // add to end
    vec.insert(vec.begin(), 0);  // insert at front
    vec.erase(vec.begin() + 2);  // erase 3rd element
    sort(vec.begin(), vec.end());
    for (int v : vec) cout << v << " ";
    cout << "\nSize=" << vec.size() << " Front=" << vec.front()
         << " Back=" << vec.back() << "\n";

    // ── List (doubly-linked list) ─────────────────────────────
    cout << "\n-- list --\n";
    list<string> lst = {"A", "B", "C"};
    lst.push_front("Z");   // add to front
    lst.push_back("D");    // add to back
    lst.remove("B");       // remove by value
    for (auto& s : lst) cout << s << " ";
    cout << "\n";

    // ── Stack (LIFO) ─────────────────────────────────────────
    cout << "\n-- stack --\n";
    stack<int> stk;
    stk.push(10); stk.push(20); stk.push(30);
    cout << "Top: " << stk.top() << "\n";
    stk.pop();
    cout << "After pop, Top: " << stk.top() << "\n";

    // ── Queue (FIFO) ─────────────────────────────────────────
    cout << "\n-- queue --\n";
    queue<string> q;
    q.push("first"); q.push("second"); q.push("third");
    cout << "Front: " << q.front() << "\n";
    q.pop();
    cout << "After pop, Front: " << q.front() << "\n";

    // ── Deque (double-ended queue) ────────────────────────────
    cout << "\n-- deque --\n";
    deque<int> dq = {2, 3, 4};
    dq.push_front(1);
    dq.push_back(5);
    for (int v : dq) cout << v << " ";
    cout << "\n";

    // ── Set (unique sorted elements) ─────────────────────────
    cout << "\n-- set --\n";
    set<int> s = {5, 3, 1, 4, 1, 5}; // duplicates removed automatically
    s.insert(2);
    for (int v : s) cout << v << " "; // sorted ascending
    cout << "\n";
    cout << "Contains 3: " << (s.count(3) > 0) << "\n";

    // ── Map (key-value pairs, sorted by key) ─────────────────
    cout << "\n-- map --\n";
    map<string, int> m;
    m["apple"]  = 5;
    m["banana"] = 3;
    m["cherry"] = 8;
    m.insert({"date", 2});

    for (auto& [key, val] : m) { // structured bindings (C++17)
        cout << key << ":" << val << " ";
    }
    cout << "\n";
    cout << "apple=" << m["apple"] << "\n";
    m.erase("banana");
    cout << "Map size after erase: " << m.size() << "\n";

    // ── Iterators ────────────────────────────────────────────
    cout << "\n-- iterators --\n";
    vector<int> nums = {10, 20, 30, 40, 50};
    vector<int>::iterator it = nums.begin();
    cout << "First: " << *it << "\n";
    advance(it, 2);              // move iterator forward 2 steps
    cout << "After advance(2): " << *it << "\n";

    // Reverse iterator
    for (auto rit = nums.rbegin(); rit != nums.rend(); ++rit)
        cout << *rit << " ";
    cout << "\n";
}

// ─────────────────────────────────────────────────────────────
//  SECTION 19 — STL ALGORITHMS
// ─────────────────────────────────────────────────────────────
void section_algorithms() {
    cout << "\n===== ALGORITHMS =====\n";

    vector<int> v = {5, 2, 8, 1, 9, 3, 7, 4, 6};

    // sort
    sort(v.begin(), v.end());
    cout << "Sorted: ";
    for (int x : v) cout << x << " ";
    cout << "\n";

    // reverse
    reverse(v.begin(), v.end());
    cout << "Reversed: ";
    for (int x : v) cout << x << " ";
    cout << "\n";

    // find
    auto found = find(v.begin(), v.end(), 5);
    if (found != v.end())
        cout << "Found 5 at index " << distance(v.begin(), found) << "\n";

    // count
    vector<int> dup = {1, 2, 2, 3, 2, 4};
    cout << "Count of 2: " << count(dup.begin(), dup.end(), 2) << "\n";

    // min_element / max_element
    cout << "Min: " << *min_element(v.begin(), v.end()) << "\n";
    cout << "Max: " << *max_element(v.begin(), v.end()) << "\n";

    // for_each with lambda
    cout << "Doubled: ";
    for_each(v.begin(), v.end(), [](int x){ cout << x*2 << " "; });
    cout << "\n";

    // binary_search (array must be sorted first)
    sort(v.begin(), v.end());
    cout << "binary_search(5)=" << boolalpha << binary_search(v.begin(), v.end(), 5) << "\n";

    // accumulate (needs <numeric>)
    // sum = 0 + 9 + 8 + 7 + ... (we include it conceptually)
    // #include <numeric>  ← would be needed
    // int sum = accumulate(v.begin(), v.end(), 0);

    // transform — apply a function to each element
    vector<int> squares(v.size());
    transform(v.begin(), v.end(), squares.begin(), [](int x){ return x*x; });
    cout << "Squares: ";
    for (int s : squares) cout << s << " ";
    cout << "\n";
}

// ─────────────────────────────────────────────────────────────
//  SECTION 20 — INPUT VALIDATION
// ─────────────────────────────────────────────────────────────
void section_input_validation() {
    cout << "\n===== INPUT VALIDATION (demo with fixed input) =====\n";

    // Simulating validated input (in real app, use cin)
    auto getValidAge = [](int input) -> bool {
        return (input >= 0 && input <= 150);
    };

    int testAges[] = {25, -5, 200, 18};
    for (int age : testAges) {
        cout << "Age " << age << ": " << (getValidAge(age) ? "valid" : "INVALID") << "\n";
    }

    // Checking cin state (how you'd do it with real input)
    /*
    int num;
    while (!(cin >> num)) {
        cin.clear();                    // clear error flags
        cin.ignore(1000, '\n');         // discard bad input
        cout << "Enter a valid number: ";
    }
    */
}

// ─────────────────────────────────────────────────────────────
//  SECTION 21 — HOW TO: ADD NUMBERS & RANDOM NUMBERS
// ─────────────────────────────────────────────────────────────
void section_howto() {
    cout << "\n===== HOW TO =====\n";

    // Add two numbers
    int x = 15, y = 27;
    int sum = x + y;
    cout << x << " + " << y << " = " << sum << "\n";

    // Random number (different on each run due to time seed)
    srand(static_cast<unsigned>(time(0)));
    int randNum = rand() % 101; // 0 to 100
    cout << "Random number (0-100): " << randNum << "\n";

    // Better random (C++11 <random>)
    // #include <random>
    // mt19937 rng(random_device{}());
    // uniform_int_distribution<int> dist(1, 100);
    // int better = dist(rng);
}

// ─────────────────────────────────────────────────────────────
//  MAIN — Entry point, calls all sections
// ─────────────────────────────────────────────────────────────
int main() {
    cout << "============================================\n";
    cout << "   C++ COMPLETE TUTORIAL — All Topics      \n";
    cout << "============================================\n";

    // Custom namespace usage
    MyApp::greet();

    section_variables();
    section_operators();
    section_strings();
    section_math();
    section_booleans();
    section_control_flow();
    section_arrays();
    section_structs();
    section_enums();
    section_references();
    section_pointers();
    section_functions();
    section_scope();
    section_scope(); // call twice to show static variable
    section_oop();
    section_files();
    section_date();
    section_exceptions();
    section_stl();
    section_algorithms();
    section_input_validation();
    section_howto();

    cout << "\n============================================\n";
    cout << "   Tutorial complete! Happy coding :)      \n";
    cout << "============================================\n";

    return 0; // return 0 = program exited successfully
}

// ─────────────────────────────────────────────────────────────
//  QUICK REFERENCE CHEAT-SHEET (in comments)
// ─────────────────────────────────────────────────────────────
/*
┌─────────────────────────────────────────────────────────────┐
│  COMPILE & RUN                                              │
│  g++ -std=c++17 -Wall -o tutorial cpp_complete_tutorial.cpp │
│  ./tutorial                                                 │
├─────────────────────────────────────────────────────────────┤
│  DATA TYPES    │ SIZES                                      │
│  int           │ 4 bytes                                    │
│  long long     │ 8 bytes                                    │
│  float         │ 4 bytes  (~7 sig digits)                   │
│  double        │ 8 bytes  (~15 sig digits)                  │
│  char          │ 1 byte                                     │
│  bool          │ 1 byte   (true/false)                      │
├─────────────────────────────────────────────────────────────┤
│  OOP PILLARS                                                │
│  Encapsulation  → private data + public getters/setters     │
│  Inheritance    → class Dog : public Animal {}              │
│  Polymorphism   → virtual + override                        │
│  Abstraction    → pure virtual: virtual void f() = 0;      │
├─────────────────────────────────────────────────────────────┤
│  STL CONTAINERS                                             │
│  vector   → dynamic array, random access O(1)              │
│  list     → doubly-linked list, insert/delete O(1)         │
│  stack    → LIFO (push/pop/top)                             │
│  queue    → FIFO (push/pop/front)                           │
│  set      → unique sorted elements, O(log n) ops           │
│  map      → key-value sorted, O(log n) ops                 │
├─────────────────────────────────────────────────────────────┤
│  MEMORY                                                     │
│  Stack   → automatic, fast, limited size                    │
│  Heap    → new/delete, dynamic, your responsibility         │
│  RAII    → tie resource lifetime to object lifetime         │
└─────────────────────────────────────────────────────────────┘
*/
