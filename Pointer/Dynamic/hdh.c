// #include <stdio.h>
// void main(){
// int i,j,m,n;
// printf("enter the length and breadth:");
// scanf("%d %d", &m,&n );
// for (i=1;i<=m;i++){
//     for(j=1;j<=n;j++)
//         printf(" *");
//         printf("\n");
// }
// }


// #include <stdio.h>
// void main(){
//     int i,j;
//     for (i=1;i<6;i++){
//         for (j=1;j<=i;j++)
//             printf("* ");
//     printf("\n");}
        
// }


#include <stdio.h>
void main(){
    int i,a;
    printf("Enter a number:");
    scanf("%d",&a);
    for (i=2;i<=a/2;i++){
        if (a%i==0)
            printf("%d is not a prime number",a);
        else
            ("%d is a prime number",a);}
}