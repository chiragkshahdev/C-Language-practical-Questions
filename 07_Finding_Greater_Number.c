#include <stdio.h>

int main() {
    int num1, num2, num3, Max;
    printf("Enter Three Numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3);
    Max = (num1 > num2) ? ((num1 > num3) ? num1 : num3) : ((num2 > num3) ? num2 : num3);
    printf("%d is Greatest\n", Max);
    return 0;
}