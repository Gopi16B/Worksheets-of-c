#include <stdio.h>
int main() {
    float m1;
    float m2;
    float distance;
    printf("Enter initial mileage: ");
    scanf("%f", &m1);
    printf("Enter final mileage: ");
    scanf("%f", &m2);
    distance = m2 - m1;
    printf("Distance traveled = %.2f\n", distance);
    return 0;
}
