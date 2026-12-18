#include <stdio.h>


int addIntegers(int num1, int num2) {
    return num1 + num2;
}
int mulIntegers(int num1, int num2) {
    return num1 * num2;
}

float addDecimals(float num1, float num2) {
    return num1 + num2;
}

int main() {

    int x = 40;
    int y = 6;
    float decimal1 = 3.5;
    float decimal2 = 2.25;

    int additionResult = addIntegers(x, y);
    int multiplicationResult = mulIntegers(x, y);
    float decimalResult = addDecimals(decimal1, decimal2);

    printf("Addition %d\n", additionResult);
    printf("Multiplication %d\n", multiplicationResult);
    printf("Decimal Addition %f\n", decimalResult);

    return 0;
}