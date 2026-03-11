#include <stdio.h>
int main() {
    int x;
    float y;

    printf("Digite um valor inteiro para x e um real para y: ");
    scanf("%d %f", &x, &y);
    printf("x = %d,y = %.2f\n", x, y);
    return 0;
}