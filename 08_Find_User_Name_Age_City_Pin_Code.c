#include <stdio.h>

int main() {
    char name[50];
    int age;
    char city[50];
    int pinCode;

    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your city: ");
    scanf("%s", city);

    printf("Enter Your Pin Code: ");
    scanf("%d", &pinCode);

    printf("\nUser Information:\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("City: %s\n", city);
    printf("Pin Code: %d\n", pinCode);
    return 0;
}