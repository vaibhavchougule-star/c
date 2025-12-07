#include <stdio.h>

int main() {
    int x = 10;
    int *p = &x;

    printf("Value of x = %d\n", x);
    printf("Address of x = %p\n", p);

    p++;
    printf("After increment, address = %p\n", p);

    p--;
    printf("After decrement, address = %p\n", p);

    p = p + 2;
    printf("After addition, address = %p\n", p);

    p = p - 1;
    printf("After subtraction, address = %p\n", p);

    int a[5] = {10, 20, 30, 40, 50};
    int *q = a;

    printf("\nMemory addresses of array elements:\n");
    for(int i = 0; i < 5; i++) {
        printf("Address of a[%d] = %p\n", i, q + i);
    }

    return 0;
}
