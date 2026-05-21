#include<stdio.h>
#include<conio.h>
// void main()
// {
//     int a, b;
//     printf("\nEnter first number: ");
//     scanf("%d", &a);
//     printf("\nEnter Second number: ");
//     scanf("%d", &b);
//     /*
//     printf("\nvalue of a = %d", a);
//     printf("\nvalue of b = %d", b);
//     */
//     printf("\nvalue of a = %d\nvalue of b = %d", a, b);

//     int c = a+b;

//     printf("\nSum of %d and %d = %d ", a, b,c);
// }

//==========================================
// Division in c
//==========================================

void main()
{
    int a, b;
    printf("\nEnter first number: ");
    scanf("%d", &a);
    printf("\nEnter Second number: ");
    scanf("%d", &b);
    /*
    printf("\nvalue of a = %d", a);
    printf("\nvalue of b = %d", b);
    */
    printf("\nvalue of a = %d\nvalue of b = %d", a, b);

    // this is integer division
    int c = a/b;
    printf("\nDiv of %d and %d = %d ", a, b, c);

    // this is Float division
    float d = a/(float)b;
    printf("\nDiv of %d and %d = %f ", a, b, d);

    // this is modulo division
    int e = a%b;
    printf("\nmodulo of %d and %d = %d ", a, b, e);
    getch();
}