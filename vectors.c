#include <stdio.h>

struct TwoDimensionVector {
    int x;
    int y;
};

struct TwoDimensionVector TwoDimensionVector_Addition(
    struct TwoDimensionVector vec1,
    struct TwoDimensionVector vec2
) {

    struct TwoDimensionVector result;
    result.x = vec1.x + vec2.x;
    result.y = vec1.y + vec2.y;

    return result;
}

int main() {

    struct TwoDimensionVector vec1;
    struct TwoDimensionVector vec2;

    printf("v1 = (x, y). x = ");
    scanf("%d", &vec1.x);
    printf("v1 = (%d, y). y = ", vec1.x);
    scanf("%d", &vec1.y);
    printf("v1 = (%d, %d).\n", vec1.x, vec1.y);

    printf("v2 = (x, y). x = ");
    scanf("%d", &vec2.x);
    printf("v2 = (%d, y). y = ", vec2.x);
    scanf("%d", &vec2.y);

    int user_input;
    struct TwoDimensionVector vec3;

    do {
        printf("Select an operation: 1. Addition \t 0. Exit\nEnter: ");
        scanf("%d", &user_input);

        switch (user_input) {
            case 0:
                printf("Exiting...\n");
                break;
            case 1:
                vec3 = TwoDimensionVector_Addition(vec1, vec2);
                break;
            default:
                printf("Invalid operation!\n");
        }

        if (user_input < 2 && user_input != 0) {
            printf("\nvec1 = (%d, %d)", vec1.x, vec1.y);
            printf("\nvec2 = (%d, %d)", vec2.x, vec2.y);
            printf("\nResult = (%d, %d)\n", vec3.x, vec3.y);
        }
    } while (user_input != 0);


    return 0;
}
