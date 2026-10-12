#include <stdio.h>

int main() {
    int x, y;

    printf("Enter value of x and y: ");
    scanf("%d %d", &x, &y);

    if (x != y) {
        printf("x and y are different.\n");

        if (x > y) {
            printf("x is greater than y.\n");
        } else {
            printf("x is smaller than y.\n");
        }

    } else {
        printf("x and y are equal.\n");
    }

    return 0;
}
