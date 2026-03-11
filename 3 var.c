#include <stdio.h>
int main(){
    int x;
    float y;
    double z;
    printf("digite (entre virgulas) valores para x, y e z:");
    scanf("%d, %f, %lf", &x, &y, &z);
    printf("x = %d, y = %.3f, z = %.4lf\n", x, y, z);
    return 0; 
}