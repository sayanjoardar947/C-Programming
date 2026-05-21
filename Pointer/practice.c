// #include <stdio.h>
// void main()
// {
//     int i=1;
//     while (i<=10)
//     {
//         printf("\n%d",i);
//         i++;
//     }

// }


// #include <stdio.h>
// void main()
// {
//     int x=4;
//     while (x==1)
//     {
//         x=x-1;
//         printf("\n%d", x);
//         --x;
//     }
// }


// #include <stdio.h>
// void main(){
//     int x=4,y,z;
//     y=-x;
//     z=x-y;
//     printf("\n%d %d %d", x,y,z);
// }


// #include <stdio.h>
// void main(){
//     int x=4,y=3,z;
//     z=x-(-y);
//     printf("\n%d %d %d",x,y,z);
// }


// ???????????????????????????????????????????????????????????
// #include <stdio.h>
// void main(){
//     while ('a'<'b')
//         printf("\nMalayalam is a Palindrome");
// }


// ???????????????????????????????????????????????????????????
// #include <stdio.h>
// void main(){
//     int i;
//     while (i=10)
//     {
//         printf("\n%d", i);
//         i=i+1;
//     }
// }


// ???????????????????????????????????????????????????????????
// #include <stdio.h>
// void main(){
//     float x=1.1;
//     printf("%f", x == 1.1);
    // while (x==1.1)
    // {
    //     printf("\n%f", x);
    //     x=x-0.1;
    // }
// }


// ??????????????????????????????????????????????????????????
// #include <stdio.h>
// void main(){
//     int x=4,y=0,z;
//     while (x>=0)
//     {
//         x--;
//         y++;
//         if (x==y)
//             continue;
//         else
//             printf("\n%d %d", x,y);
//     }
// }


// #include <stdio.h>
// void main(){
//     int x=4,y=0,z;
//     while (x>=0){
        
//         if (x==y)
//             break;
//         else
//         printf("\n%d %d",x,y);
//     x--;
//     y++;
//     }
// }


// #include <stdio.h>
// void main(){
//     int n,i;
//     printf("enter the number of lines of stars you want:");
//     scanf("%d",&n);
//     for (i=1;i<=n;i++){
//         for (int j=1;j<=i;j++)
//             printf(" *");
//     printf("\n");
//     }
// }

// void main(){
//     for (int i=0;i<4;i++)
//     {
//         for (int j=0;j<4-i-1;j++)
//             printf(" ");
//         for (int k=0;k<i+1;k++)
//             printf("* ");
//         printf("\n");
//     }
// }


// #include <stdio.h>
// void main(){
//     for (int i=0;i<4;i++){
//         for (int k=4;k>0+i;k--)
//             printf("*");
//         printf("\n");
//     }

// }

// #include <stdio.h>
// void main(){
//     int a;
//     printf("enter the number of rows you want:");
//     scanf("%d",&a);
//     for (int i=1;i<=a;i++)
//     {
//         for (int j=1;j<=a-i;j++)
//             printf(" ");
//         for (int k=1;k<=(i*2)-1;k++)
//             printf("*");
//         printf("\n");
//     }
// }


// #include <stdio.h>
// void main(){
//     for (int i=1;i<=4;i++){
//         for (int j=1;j<i;j++)
//             printf(" ");
//         for (int k=1; k<=(4-i)*2+1;k++)
//             printf("*");
//         printf("\n");
//     }
// }