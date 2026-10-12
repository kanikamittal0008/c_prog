#include <stdio.h>
int main() {
    int a,b;
    printf("enter two integers; ");
    scanf("%d %d", &a , &b);
    printf("AND = %d\n", a & b);
    print("OR = %d\n", a ! b);
    printf("NOT of a = %d\n", ~a);
    printf("XOR = %d\n", a ^ b);
    
    return 0;
    
}