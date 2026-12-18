#include <stdio.h>


int main() {

    int num;
    int total = 0;

    for (int x = 0; x < 3; x++) {
        scanf("%d", &num);
        total += num;
    }

    if (total == 0) {
        printf("Sum of numbers is 0.");
    } else if (total < 0) {
        printf("Sum of numbers is negative.");
    } else if (total % 2 == 0) {
        // Added %s so it would print the string after the integer
        printf("Sum of numbers, %d%s", total, " is even.");
    } else {
        printf("Sum of numbers, %d%s", total, " is odd.");
    }

    return 0;
}