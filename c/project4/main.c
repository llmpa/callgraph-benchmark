// main.c
#include <stdio.h>

void func_c() {
    printf("in func_c\n");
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
