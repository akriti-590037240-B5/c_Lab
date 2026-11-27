#include <stdio.h>

int add(int a, int b)
{
    return a + b;
}

int main()
{
    int (*ptr)(int, int);
    int a, b, sum;

    ptr = add;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    sum = ptr(a, b);

    printf("Sum = %d\n", sum);

    return 0;
}