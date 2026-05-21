<stdio.h>
void main(){
    int n,i;
    printf("enter the number of lines of stars you want:");
    scanf("%d",&n);
    for (i=1;i<=n;i++){
        for (int j=1;j<=i;j++)
            printf(" *");
    printf("\n");
    }
}