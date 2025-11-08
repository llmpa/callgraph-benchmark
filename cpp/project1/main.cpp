// main.cpp
#include <iostream>

void func_c() {
    std::cout << "in func_c" << std::endl;
}

void func_b() {
    func_c();
}

void func_a() {
    func_b();
}

int main() {
    func_a();
    func_b();
    return 0;
}
