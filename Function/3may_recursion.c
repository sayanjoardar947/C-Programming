#include<stdio.h>
// void sum(int n);// function prototype

// void main(){
//     int n;
//     printf("enter a number:");
//     scanf("%d",&n);
//     sum(n); //Function call
// }

// void sum(int n) //Function definition
// {
//     int res=0, i=1;
//     for (i;i<=n;i++)
//         res+=i;
//     printf("the result is %d", res);
// }
///////////////recursion

// int sum(int);

// void main(){
//     int n;
//     printf("enter a number:");
//     scanf("%d",&n);
//     int res = sum(n);
//     printf("the result is %d", res);
// }
// int sum(int n)
// {
//     if (n==1)
//         return 1;
    
//     return sum(n-1)+n;
// }

// void main(){
//     int n,i=1,res=1;
//     printf("enter a number:");
//     scanf("%d",&n);
//     for (i;i<=n;i++)
//         res*=i;

//     printf("the result is %d", res);
// }

// int fact(int);

// void main(){
//     int n;
//     printf("enter a number:");
//     scanf("%d",&n);
//     int res= fact(n);
//     printf("the fact is %d", res);
// }
// int fact(int n)
// {
//     // if (n==1)
//     //     return 1;
    
//     return fact(n-1)*n;;
// }

void main(){
    int a=0,b=1,c,i=0;
    printf("%d\n%d",a , b);
    for (i;i<=7-2;i++)
    {
        
        c=a+b;
        printf("\n%d",c);
        a=b;
        b=c;
        
    }
    
}



