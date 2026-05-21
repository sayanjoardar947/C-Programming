#include<stdio.h>
#include<stdlib.h>
typedef struct student {
    int roll;
    char name[30];
    float cgpa;
}stu;

stu* init_stu()
{
    stu* s = (stu*)malloc(sizeof(stu));
    return s;
}


// Structure Declaration with static method
void main()
{
    stu* s1 = init_stu();
    printf("\nEnter the roll: ");
    scanf("%d", &s1->roll);
    printf("\nEnter name: ");
    scanf(" %[^\n]", &s1->name);
    printf("\nEnter the CGPA: ");
    scanf("%f", &s1->cgpa);

    
    printf("\nRoll = %d", s1->roll);
    printf("\nname= %s", s1->name);
    printf("\n CGPA = %f", s1->cgpa);
}
