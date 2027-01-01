#include<stdio.h>
#include<conio.h>

int swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 10, y = 20;
    swap(&x, &y); // ADDRESS gayu!
    printf(" x = %d y = %d", x, y);
    return 0;
}