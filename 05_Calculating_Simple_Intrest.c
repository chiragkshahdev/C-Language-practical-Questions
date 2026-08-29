#include <stdio.h>

int main() {
    float P, R, T, SI;
    printf("Enter principal amount: \n");
    scanf("%f", &P);
    printf("Enter rate of interest: \n");
    scanf("%f", &R);
    printf("Enter time in years: \n");
    scanf("%f", &T);
    SI = (P * R * T) / 100;
    printf("Simple Interest (SI): %2.2f\n", SI);
    return 0;
}