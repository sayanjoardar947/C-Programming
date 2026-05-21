#include<stdio.h>

struct student {
    int roll;
    char name[30];
    float cgpa;
};


// Structure Declaration with static method
void main()
{
    struct student s1;
    printf("\nEnter the roll: ");
    scanf("%d", &s1.roll);
    printf("\nEnter name: ");
    scanf(" %[^\n]", &s1.name);
    printf("\nEnter the CGPA: ");
    scanf("%f", &s1.cgpa);

    
    printf("\nRoll = %d", s1.roll);
    printf("\nname= %s", s1.name);
    printf("\n CGPA = %f", s1.cgpa);
}
