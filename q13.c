#include <stdio.h>
int main() {
    float km;
    float miles;
    printf("Enter distance in km: ");
    scanf("%f", &km);
    miles = km * 0.621371;
    printf("Distance in miles = %.6f\n", miles);
    return 0;
}
