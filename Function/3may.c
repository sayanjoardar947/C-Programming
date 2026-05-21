#include<stdio.h>


// Simple function
// int sum(int a, int b); 



// void main(void)
// {
//     int a = 10;
//     int b = 20;

//     int c = sum(a, b);
//     printf("Sum = %d", c);
// }

// int sum(int a, int b)
// {
//     return a+b;
// }



// Function for call by value
//=================================
// void call_by_value(int a, int b)
// {
//     int temp = a;
//     a = b;
//     b = temp;
//     printf("\nWithin call by value function");
//     printf("\na = %d", a);
//     printf("\nb = %d", b);

// }

// // Call by value
// void main()
// {
//     int a = 10, b = 20;
//     printf("\nBefore call by value");
//     printf("\na = %d", a);
//     printf("\nb = %d", b);
//     call_by_value(a, b); //Swap two variables

//     printf("\nAfter call by value");
//     printf("\na = %d", a);
//     printf("\nb = %d", b);
// }



// Function for call by Reference
//=================================
void call_by_ref(int* a, int* b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
    printf("\nWithin call by Ref function");
    printf("\na = %d", *a);
    printf("\nb = %d", *b);

}

// Call by value
void main()
{
    int a = 10, b = 20;
    printf("\nBefore call by Ref");
    printf("\na = %d", a);
    printf("\nb = %d", b);
    call_by_ref(&a, &b); //Swap two variables

    printf("\nAfter call by Ref");
    printf("\na = %d", a);
    printf("\nb = %d", b);
}