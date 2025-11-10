#include <stdio.h>

int main(void) {

    int a;

    printf("Enter integer: ");
    scanf("%d", &a);

    if (a % 2 == 0) {
        printf("%d is an even integer\n", a);
    }else
        printf("%d is an odd integer\n", a);

    return 0;
}
