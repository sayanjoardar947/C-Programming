// doneeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeee
#include<stdio.h>
// int main()
// {
//     char name[30];
//     printf("enter your name: ");
//     // scanf("%s", name);
//     // scanf("%[^\n]", name);
//     fgets(name, sizeof(name), stdin);
//     printf("hello, %s\n",name);
//     return 0;
// }

// doneeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeee
// int main()
// {
//     int a,b;
//     printf("enter first number: ");
//     scanf("%d",&a);
//     printf("enter second number: ");
//     scanf("%d",&b);
//     printf("the value of a = %d\n", a);
//     printf("the value of b = %d\n", b);
//     return 0;

// doneeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeee
// int main()
// {
//     int a,b;
//     printf("enter first number: ");
//     scanf("%d", &a);
//     printf("enter second number: ");
//     scanf("%d", &b);
//     printf("\nvalue of a = %d\nvalue of b = %d", a, b,c);
//     int c = a+b;
//     printf("\nSum of %d and %d = %d ", a, b);
// }

// doneeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeee
// int main()
// {
//     int a,b;
//     printf("enter first number: ");
//     scanf("%d", &a);
//     printf("enter second number: ");
//     scanf("%d", &b);
//     printf("\nvalue of a=%d\nvalue of b = %d", a,b);
//     int c = a/b;
//     printf("\ndivision of %d and %d= %d ", a,b,c );
      
// }

// doneeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeee
// #include<stdio.h>
// int main()
// {
//     int a,b,c,d,e;
//     printf("enter first number: ");
//     scanf("%d",&a);
//     printf("enter second number: ");
//     scanf("%d",&b);
//     printf("enter third number: ");
//     scanf("%d",&c);
//     printf("enter fourth number: ");
//     scanf("%d",&d);
//     printf("enter fifth number: ");
//     scanf("%d",&e);
//     printf("\nvalue of a=%d\nvalue of b=%d\nvalue of c=%d\nvalue of d=%d\nvalue of e=%d", a,b,c,d,e);
//     float f= (a+b+c+d+e)/(float)5;
//     printf("\nthe average of %d and %d and %d and %d and %d= %f", a,b,c,d,e,f);
// }

//doneeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeee
// #include<stdio.h>
// void main()
// {
//     int amt, interest, time;
//     printf("enter principal amount: ");
//     scanf("%d", &amt);
//     printf("enter interest rate: ");
//     scanf("%d",&interest);
//     printf("enter time of interest ");
//     scanf("%d",&time);
//     printf("the simple interest for amt=%d\ninterest=%d\ntime=%d", amt,interest,time);
//     float a= (amt*interest*time)/(float)100;
//     printf("\nthe simple interest for %d and %d and %d = %f", amt,interest,time,a);
// }

// doneeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeee
// void main()
// {
//     int a;
//     printf("\nenter a year: ");
//     scanf("%d", &a);

//     if (a%400==0)
//         printf("it is a leap year");
//     else if (a%100==0)
//         printf("it is not a leap year:");    
//     else if (a%400==0)
//         printf("it is a leap year:");
//     else 
//         printf("it is not a leap year");
// }


// doneeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeee
// int main()
// {
//     int a;
//     printf("enter a number: ");
//     scanf("%d",&a);
    
//     if (a%2==0)
//         printf("%d is an even number", a);
//     else 
//         printf("%d is an odd number ", a);
// }
// doneeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeee
// int main()
// {
//     int a,b,c;
//     printf("enter first number:");
//     scanf("%d",&a);
//     printf("enter secondnumber:");
//     scanf("%d",&b);
//     printf("enter third number:");
//     scanf("%d",&c);

//     if (a>b && a>c)
//         printf("%d is greatest amoung the three",a);
//     else if (b>a && b>c)
//             printf("%d is greatest amoung the three", b);
//     else
//         printf("%d is greatest amoung all", c); 
        
//     return 0;
// }

// doneeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeeee

// int main()
// {
//     int a;
//     printf("enter a number:");
//     scanf("%d",&a);
//     if (a>0)
//         printf("%d is a positive number", a);
//     else if (a<0)
//         printf("%d is a negative number", a);
//     else
//         printf("%d is neither positive nor negative, its zero ", a);
// }

// ==================================================
// ==================================================

// void main()
// {
//     int a,b,temp;
//     printf("enter a number:");
//     scanf("%d",&a);
//     printf("enter another number:");
//     scanf("%d",&b);
//     temp=a;
//     a=b;
//     b=temp;
//     printf("the value of a is %d", a);
//     printf("\nthe value of b is %d", b);
// }

// ===================================================

// void main()
// {
//     int a,b;
//     printf("enter a number:");
//     scanf("%d",&a);
//     printf("enter another number:");
//     scanf("%d",&b);
//     b=a+b;
//     a=b-a;
//     b=b-a;
//     printf("the value of a is %d", a);
//     printf("\nthe value of b is %d", b);
// }

// =====================================================
void main()
{
    int age;
    printf("enter a age:");
    scanf("%d",&age);
    if (age<0 || age>130)
        printf("invalid age:");
    else
    {
        if (age<18)
            printf("minor");
        else if (18 <= age <= 60)   //(age>=18 && age<=60)
            printf("adult");
        else 
            printf("senior");


    }


}








