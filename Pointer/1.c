#include<stdio.h>

void main()
{
    int a = 3;
    int b = 5;
    //Both declaration is valid
    // int* p = &a;
    // int *q = &b;

    //Single pointer
    int* p, *q;
    p = &a;
    q = &b;

    int **pp, **qq;
    pp = &p;
    qq = &q;

    // printf("\nValue of a = %d", a); //output --> 3
    // printf("\nAddress of a = %d", p); //output --> address of a
    // printf("\nValue of b = %d", b);
    // printf("\nAddress of b = %d", q);
    // printf("\n=======================\n");
    // printf("\nValue of a = %d", a);
    // printf("\nvalue of a = %d", *p);
    // printf("\nAddress of a = %d", &a);
    // printf("\nAddress of a = %d", p);

    // printf("\n=======================\n");
    // printf("\nAddress of p = %d", pp);
    // printf("\nvalue of p = %d", *pp);
    // printf("\nvalue of a = %d", **pp);   
    
    printf("\n=======================\n");
    printf("\nValue of a = %d", a);
    printf("\nAddress of a = %d", &a);
    printf("\nAddress of a = %d", p);

    *p = 100;
    printf("\n=======================\n");
    printf("\nValue of a = %d", a);
    printf("\nAddress of a = %p", &a);
    printf("\nAddress of a = %p", p);

}