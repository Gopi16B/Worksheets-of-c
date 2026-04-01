#include <stdio.h>
int main() {
    float inr;
    float npr;
    printf("Enter amount in INR: ");
    scanf("%f", &inr);
    npr = inr * 1.6;
    printf("Amount in NPR = %.2f\n", npr);
    return 0;
}
