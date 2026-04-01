#include <stdio.h>
int main() {
    float miles;
    float km;
    printf("Enter distance in miles: ");
    scanf("%f", &miles);
    km = miles * 1.6;
    printf("Distance in km = %.2f\n", km);
    return 0;
}
