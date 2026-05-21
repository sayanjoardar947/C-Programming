#include<stdio.h>

void main()
{
    int ch;
    do
    {
        int add,a,b;
        float div;
        printf("\n0 for exit\n1 for add\n2 for sub");
        printf("\nEnter choice: ");
        scanf("%d",&ch);
        printf("enter two numbers:");
        scanf("%d %d",&a,&b);
        
        if (ch==1)
        {
            add=a+b;
            printf("Add = %d", add);
        }
        else if (ch==2)
        {
            div = (float)a/b;
            printf("Div = %.2f", div);
        }
    }while(ch != 0);
}