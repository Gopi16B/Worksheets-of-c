#include <stdio.h>
int main() {
    float kg;
    float pounds;
    printf("Enter weight in kg: ");
    scanf("%f", &kg);
    pounds = kg * 2.20462;
    printf("Weight in pounds = %.4f\n", pounds);
    return 0;
}
