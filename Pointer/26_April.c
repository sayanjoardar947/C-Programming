#include<stdio.h>


// null pointer
// void main()
// {
//     int* p = NULL;
//     printf("%d", *p);
// }

// Array pointer
// void main()
// {
//     int arr[] = {10,20,30,40,50};
//     printf("%d", arr);
//     printf("\n%d", *arr);
//     printf("\n%d", (arr+1));
//     printf("\n%d", *(arr+1));
// }

// Access Array elements using pointer
// void main()
// {
//     int n;
//     printf("\nEnter the size of the array: ");
//     scanf("%d", &n);
//     int arr[n];

//     // Enter the element of the array
//     printf("\nEnter the element of the array: ");

//     for (int i=0; i<n; i++)
//         scanf("%d", arr+i);

//     printf("\nelement of the array: ");
//     for (int i=0; i<n; i++)
//         printf("%d\t", *(arr+i));
// }


// 2d Array
// void main()
// {
//     int row, col, i, j;
//     printf("Enter the row and column: ");
//     scanf("%d%d", &row, &col);

//     int arr[row][col];

//     printf("\nEnter the elements of the array: ");
//     for(i=0; i<row; i++)
//     {
//         for (j=0; j< col; j++)
//             scanf("%d", &arr[i][j]);
//     }
    

//     for(i=0; i<row; i++)
//     {
//         for (j=0; j< col; j++)
//             printf("%d\t", arr[i][j]);
//         printf("\n");
//     }
// }

//pointer in 2d array 
void main()
{
    int arr[2][3] = {{10,20,30},{40,50,60}};

    printf("%d", arr);
    printf("\n%d", *arr);
    printf("\n%d", **arr);

    printf("\n=======================\n");
    printf("\n%d", arr+1);
    printf("\n%d", (*arr)+1);
}