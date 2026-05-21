#include<stdio.h>
#include<stdlib.h>


int* init_Array(int n)
{
    int *arr = (int*) malloc(n*sizeof(int));
    return arr;
}

void scan_array(int* arr , int n)
{
    printf("\nEnter the elements of the array: ");
    for(int i=0; i<n; i++)
        scanf("%d", &arr[i]);
}


void print_array(int* arr, int n)
{
    printf("\nElements of the array: ");
    for(int i=0; i<n; i++)
        printf("\t%d", arr[i]);
}

// Driver code (Main function)
void main()
{
    // ==========Int declaration via malloc===========
    // int *p = malloc(sizeof(int));
    // *p = 10;
    // printf("\nAddress of %d", p);
    // printf("\nValue of %d", *p);

    int n;
    printf("\nEnter size: ");
    scanf("%d", &n);
    int *arr = init_Array(n);
    scan_array(arr , n);
    print_array(arr, n);
}