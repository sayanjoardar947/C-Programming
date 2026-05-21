#include<stdio.h>

void main()
{
    int arr[5] = {1,2,3,4,5};
    printf("%d", arr); //address of the first variable ofthe array
    for (int i=0; i<5; i++)
        printf("%d\t", arr[i]);
}

// void main()
// {
//     int size;
//     printf("\nEnter the size of the array: ");
//     scanf("%d", &size);

//     int arr[size];
//     //input of the array
//     for(int i=0; i<size; i++)
//         scanf("%d", &arr[i]);
    
//     printf("\n");
//     //Print the element of the array
//     for(int i=0; i<size; i++)
//         printf("%d\t", arr[i]);
    
// }

