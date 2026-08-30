#include <stdio.h>

int main() {
    int L, B, Rect;
    float P = 3.14, R, Circle;
    int S, Square;

    printf("\n Enter Length = %d, L");
    scanf("%d", L);
    printf("\n Enter the Breadth");
    scanf("%d", B);
    Rect = L * B;
    printf("\n Area of Rectangle = %d", Rect);

    printf("\n Enter Radius = %f, R");
    scanf("%f", &R);
    Circle = P * R * R;
    printf("\n Area of Circle = %f", Circle);
    printf("\n Enter Side = %d, S");
    scanf("%d", S);
    Square = S * S;
    printf("\n Area of Square = %d", Square);
    return 0;
}