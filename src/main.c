#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

#ifndef TESTING
int main(void) {
    printf("Hello, C World!\n");
    return 0;
}
#endif
