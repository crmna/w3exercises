#include <stdio.h>

int main(void) {

    int a;

    printf("Enter a positive or negative integer: ");
    scanf("%d", &a);

    if (a < 0) {
        printf("%d is a negative integer\n", a);
    }else
        printf("%d is a positive integer\n", a);

    return 0;
}
