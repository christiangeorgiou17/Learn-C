#include <stdio.h>

// Pointer Project Challenge
/*
Pointer controlled rocket countdown
 - Takes input for how much fuel to use
 - Use pointers to decrement that
 - Increase height & velocity until certain value
*/

void increment(int *num, int *fuel, int *vel, int *alt) {
    int time = 1;
    
    *fuel -= *num;
    *vel += 10 * *num;
    *alt += *vel * time;
}



int main() {
    int fuel = 1000;

    int velocity = 0;
    int height = 0;

    int burn_fuel;
    while (height < 5000) {
        printf("Enter burn amount: ");
        scanf("%d", &burn_fuel);
        increment(&burn_fuel, &fuel, &velocity, &height);
        printf("Fuel: %d\nVelocity: %d\nHeight: %d\n\n", fuel, velocity, height);
    }
    printf("Altitude reached");

    return 0;
}