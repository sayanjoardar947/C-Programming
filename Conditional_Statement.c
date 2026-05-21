#include<stdio.h>

void main()
{
    int a, b, c;
    printf("\nEnter first number: ");
    scanf("%d", &a);
    printf("\nEnter Second number: ");
    scanf("%d", &b);
    printf("\nEnter third number: ");
    scanf("%d", &c);

    //Find the greatest number between three numbers

    if (a > b && a > c)
        printf("a is greater %d", a);
    else if (b > a && b > c)
        printf("b is greater %d", b);
    else
        printf("c is greater %d", c);
}