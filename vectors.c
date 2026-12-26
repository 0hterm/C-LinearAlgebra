#include <stdio.h>

struct TwoDimensionVector {
    int x;
    int y;
};

int TwoDimensionVector_Addition() {
    struct TwoDimensionVector v1;
    struct TwoDimensionVector v2;

    printf("v1 = (x, y). x = ");
    scanf("%d", &v1.x);
    printf("v1 = (%d, y). y = ", v1.x);
    scanf("%d", &v1.y);
    printf("v1 = (%d, %d).\n", v1.x, v1.y);

    printf("v2 = (x, y). x = ");
    scanf("%d", &v2.x);
    printf("v2 = (%d, y). y = ", v2.x);
    scanf("%d", &v2.y);

    printf("v1 = (%d, %d)\nv2 = (%d, %d)\n", v1.x, v1.y, v2.x, v2.y);

    struct TwoDimensionVector result;
    result.x = v1.x + v2.x;
    result.y = v1.y + v2.y;

    printf("Result vector = (%d, %d)\n", result.x, result.y);

    return 0;
}

int main() {

    TwoDimensionVector_Addition();

    return 0;
}
