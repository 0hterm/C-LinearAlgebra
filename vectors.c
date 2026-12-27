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

struct TwoDimensionVector TwoDimensionVector_Subtraction(
    struct TwoDimensionVector vec1,
    struct TwoDimensionVector vec2
) {

    struct TwoDimensionVector result;
    result.x = vec1.x - vec2.x;
    result.y = vec1.y - vec2.y;

    return result;
}

struct TwoDimensionVector TwoDimensionVector_ScalarMultiplication(
    int scalar,
    struct TwoDimensionVector vec1
) {

    struct TwoDimensionVector result;
    result.x = scalar * vec1.x;
    result.y = scalar * vec1.y;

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

        printf("Select an operation: 1. Addition \t 2. Subtraction \t 3. Scalar Multiplication \t 0. Exit\nEnter: ");
        scanf("%d", &user_input);

        int vector_select;
        int scalar;

        switch (user_input) {

            case 0:
                printf("Exiting...\n");
                break;

            case 1:
                vec3 = TwoDimensionVector_Addition(vec1, vec2);
                break;

            case 2:
                vec3 = TwoDimensionVector_Subtraction(vec1, vec2);
                break;

            case 3:
                printf("Which vector would you like to use?\n");
                printf("1. vec1 = (%d, %d)\n", vec1.x, vec1.y);
                printf("2. vec2 = (%d, %d)\n", vec2.x, vec2.y);
                scanf("%d", &vector_select);
                do {
                    switch (vector_select) {
                        case 1:
                            printf("Enter the scalar: ");
                            scanf("%d", &scalar);
                            vec3 = TwoDimensionVector_ScalarMultiplication(scalar, vec1);
                            break;
                        case 2:
                            printf("Enter the scalar: ");
                            scanf("%d", &scalar);
                            vec3 = TwoDimensionVector_ScalarMultiplication(scalar, vec2);
                            break;
                        default:
                            printf("Invalid selection!");
                    }
                } while (vector_select > 2 || vector_select < 0);
                break;

            default:
                printf("Invalid operation!\n");
        }

        if (user_input < 4 && user_input > 0) {
            printf("\nvec1 = (%d, %d)", vec1.x, vec1.y);
            printf("\nvec2 = (%d, %d)", vec2.x, vec2.y);
            printf("\nResult = (%d, %d)\n", vec3.x, vec3.y);
        }
    } while (user_input != 0);


    return 0;
}
