#include<stdio.h>
#include<stdlib.h>

// int main()
// {
//     int arr[10];
//     printf("Enter 10 integers:\n");
//     for (int i=0;i<10;i++)
//     {
//     printf("element [%d]:", i);
//     scanf("%d",&arr[i]);
//     }

//     printf("\nYou entered:\n");
//     for (int i= 0;i<10;i++)
//         printf("arr[%d]=%d\n",i,arr[i]);
    
//         return 0;
// }

// ???????????????????????????????????????????????????????????????????

// void main()
// {
//     int size;
//     printf("\nEnter the size of the array:");
//     scanf("%d",&size);

//     int array[size];
//     for(int i = 0; i<size; i++)
//         scanf("%d", &array[i]);
//     int sum=0;
//     for (int i=0; i<size;i++)
//         sum += array[i];

//     printf("sum of all elements of the array is %d", sum);
// }


//================================================
// void main()
// {
//     int a, b, ch;
//     while(1)
//     {
//         printf("\n0 for exit\n1 for add\n2for sub\n3 for mul\n4 for div");
//         printf("\nEnter choice: ");
//         scanf("%d", &ch);

//         switch (ch)
//         {
//         case 0:
//             printf("\nexit");
//             exit(0);
//             break;
//         case 1:
//             printf("\nEnter first Number and second number: ");
//             scanf("%d %d", &a, &b);
//             printf("\nSum of two number = %d", a+b);
//             break;
//         case 2:
//             printf("\nEnter first Number and second number: ");
//             scanf("%d %d", &a, &b);
//             printf("\nSub of two number = %d", a-b);
//             break;
//         case 3:
//             printf("\nEnter first Number and second number: ");
//             scanf("%d %d", &a, &b);
//             printf("\nMul of two number = %d", a*b);
//             break;
//         case 4:
//             printf("\nEnter first Number and second number: ");
//             scanf("%d %d", &a, &b);
//             printf("\nDiv of two number = %f", (float)a/b);
//             break;
//         default:
//             printf("\nInvalid choice");
//             break;
//         }

//     }
// }

// void main()
// {
// int a;
// float pri;
// printf("enter the electricity bill amt:");
// scanf("%d",&a);
// if (a<=50)
//     printf("the electricity bill is %f rs", 80*0.2+80);
// else if (a>50 && a<=150)
// {    
//     pri= 80+(a-50)*0.75;
//     pri= pri*0.2+pri;
//     printf("the electricity bill is %f rs", pri);
// }
// else if (a>150 && a<=250)
// {    
//     pri= 80+  (a-50)*0.75 + (a-150)*1.20;
//     pri= pri*0.2 + pri;
//     printf("the electricity bill is %f rs", pri);
// }
// else 
// {
//     pri= 80+  (a-50)*0.75 + (a-150)*1.20+ (a-250)*1.50;
//     pri= pri*0.2+pri;
//     printf("the electricity bill is %f rs", pri);
// }

// }

void main()
{
    int size;
        printf("\nEnter the size of the array:");
        scanf("%d",&size);

        int arr[size];
            for(int i = 0; i<size; i++)
            scanf("%d", &arr[i]);

    for (int i=size-1;i>=0;i=i-1)
        printf("%d\t", arr[i]);

    int arr1[size];
        for(int i=size-1;i>=0;i=i-1)
            arr1[i]=arr[i];
    for (int i=0; i<size;i++)
        printf("\nthe reversed array is %d", arr1[i]);





}





























