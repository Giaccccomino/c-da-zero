#include <stdio.h>
int n = 10;
void f(void) { static int n = 0; n += 5; printf("f: %d\n", n); }
void g(void) { n += 1; printf("g: %d\n", n); }
int main(void) {
    f(); g(); f();
    { int n = 100; printf("main: %d\n", n); }
    g();
    return 0;
}
