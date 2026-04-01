#include <stdio.h>
int main() {
    float l;
    float b;
    float h;
    float area;
    printf("Enter length: ");
    scanf("%f", &l);
    printf("Enter breadth: ");
    scanf("%f", &b);
    printf("Enter height: ");
    scanf("%f", &h);
    area = 2 * (l + b) * h;
    printf("Area of four walls = %.2f\n", area);
    return 0;
}
