#include <stdio.h>
int main() {
    char name[50];
    char city[50];
    char country[50];
    printf("Enter your name: ");
    scanf("%s", name);
    printf("Enter your city: ");
    scanf("%s", city);
    printf("Enter your country: ");
    scanf("%s", country);
    printf("Name: %s  City: %s  Country: %s\n", name, city, country);
    return 0;
}
