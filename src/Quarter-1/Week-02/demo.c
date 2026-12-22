#include <stdio.h>
#include <stdlib.h>

// Demo Part 1
void demo1() {
    int b = 42;

    int *a = &b;

    printf("b: %d\n", b);
    printf("&b: %p\n", &b);
    printf("a: %d\n", a);

    *a = 50;

    printf("b: %d\n", b);
    printf("&b: %p\n", &b);
    printf("a: %d\n", a);
}

// Demo Part 2
void demo2() {
    int a, b, c;
    a = b = c = 0;

    printf("Enter 3 numbers");
    scanf("%d %d %d", &a, &b, &c);
    // scanf is modifying the variables using the memory address
    // scanf uses pass by ref
    printf("Result: %d", a + b + c);
}

// Demo Part 3
void swap(int *a, int *b) {
    printf("a: %p\nb: %p\n", a, b);
    printf("*a: %d\n*b: %d\n", *a, *b);
    int temp = 0;
    // Defrefencing the pointers here
    temp = *a;
    *a = *b;
    *b = temp;
}

void demo3() {
    int x, y;
    x = 5;
    y = 10;
    printf("x: %d, y: %d\n", x, y);
    printf("&x: %p\n&y: %p\n", &x, &y);
    swap(&x, &y);
    printf("x: %d, y: %d\n", x, y);
}

/*
x: 5, y: 10
&x: 0000000B89FFF74C
&y: 0000000B89FFF748
a: 0000000B89FFF74C
b: 0000000B89FFF748
*a: 5
*b: 10
x: 10, y: 5
*/

// Demo 4
// Dynamic memory allocation
void demo4() {
    int *a; // pointer to dynamically allocated array
    int length = 0;

    printf("Enter a length: ");
    scanf("%d", &length);

    a = malloc(length * sizeof(int)); // I'll be doing more with malloc() later
    // Adds to the (dynamic) heap

    printf("a: %p\n", a);

    for (int x = 0; x < length; x++) {
        a[x] = x;
    }
    for (int x = 0; x < length; x++) {
        printf("a[%d]=%d\n", x, a[x]);
    }

    free(a); // Freeing memory. Don't memory leak
}




// main
int main() {
    demo4();
    return 0;
}