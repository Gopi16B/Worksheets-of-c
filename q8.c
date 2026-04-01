#include <stdio.h>
int main() {
    float p = 45000;
    float r = 5.5;
    float t = 3;
    float si = (p * r * t) / 100;
    float total = p + si;
    printf("Simple Interest = %.2f\n", si);
    printf("Total Amount = %.2f\n", total);
    return 0;
}
