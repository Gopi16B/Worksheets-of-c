#include <stdio.h>
int main() {
    float p;
    float r;
    float t;
    float si;
    float amount;
    printf("Enter Principal: ");
    scanf("%f", &p);
    printf("Enter Rate: ");
    scanf("%f", &r);
    printf("Enter Time: ");
    scanf("%f", &t);
    si = (p * r * t) / 100;
    amount = p + si;
    printf("Simple Interest = %.2f\n", si);
    printf("Amount = %.2f\n", amount);
    return 0;
}
