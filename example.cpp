// example.cpp
// A compact C++ tutorial file with explanatory comments.
// Compile: g++ -std=c++17 example.cpp -o example.exe
// Run: ./example.exe   (on Windows: example.exe)

#include <iostream>
#include <vector>
#include <string>

// Single-line comments use //
/* Multi-line comments use slash-star ... star-slash */

// A simple function that adds two integers and returns the result.
int add(int a, int b) {
    return a + b; // return the sum
}

// Demonstrates pass-by-reference: the value of x is modified by the function.
void increment(int &x) {
    x += 1; // x is modified in the caller
}

// A small class with a constructor, a method, and a member variable.
class Person {
public:
    std::string name; // public member variable (not ideal for encapsulation, but simple)

    // Constructor
    Person(const std::string &n) : name(n) {}

    // Method that prints a greeting
    void greet() const {
        std::cout << "Hello, my name is " << name << "\n";
    }
};

int main() {
    // Print to the console
    std::cout << "C++ tutorial: example.cpp\n";

    // Variables and types
    int x = 5;               // integer
    double pi = 3.14159;     // floating-point
    std::string msg = "C++ is fun"; // string (from <string>)

    std::cout << "x = " << x << ", pi = " << pi << "\n";
    std::cout << msg << "\n";

    // Use the add function
    int sum = add(3, 4);
    std::cout << "add(3,4) = " << sum << "\n";

    // Pass by reference example
    std::cout << "x before increment: " << x << "\n";
    increment(x);
    std::cout << "x after increment: " << x << "\n";

    // Vector (dynamic array) example
    std::vector<int> nums = {1, 2, 3, 4, 5};
    std::cout << "Vector contents:";
    for (int n : nums) {
        std::cout << ' ' << n; // range-based for loop
    }
    std::cout << "\n";

    // Create and use a Person object
    Person p("Alex");
    p.greet();

    // Branching (if-else)
    if (sum > 5) {
        std::cout << "sum is greater than 5\n";
    } else {
        std::cout << "sum is 5 or less\n";
    }

    // Comments about common C++ pitfalls:
    // - Remember to include necessary headers (e.g., <vector>, <string>, <iostream>).
    // - Prefer `std::` namespace or `using` for clarity; avoid `using namespace std;` in headers.
    // - Manage resources (memory) carefully; prefer RAII (objects that clean up in destructor).

    return 0; // 0 means success
}
