#include <stdio.h>

void order_pair(int *a, int *b) {
    if (*a > *b) {
        int temp = *a;
        *a = *b;
        *b = temp;
    }
}

void print_pair(int a, int b) {
    printf("(%d, %d)\n", a, b);
}

int main(void) {
    int x = 7, y = 4;
    order_pair(&x, &y);
    print_pair(x, y);

    int x1 = -2, y1 = 0;
    order_pair(&x1, &y1);
    print_pair(x1, y1);

    int x2 = 5, y2 = 5;
    order_pair(&x2, &y2);
    print_pair(x2, y2);

    int x3 = 0, y3 = 1;
    order_pair(&x3, &y3);
    print_pair(x3, y3);
    return 0;
}