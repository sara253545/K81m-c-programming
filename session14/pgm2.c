
/* Student Management System using Structures */

#include<stdio.h>

#define MAX_LEN 30
#define MAX_STUDENTS 100

struct Student
{
    char name[MAX_LEN];
    float marksInPhysics;
    float marksInChemistry;
    float marksInMathematics;
    float totalMarks;
};

int main()
{
    struct Student s[MAX_STUDENTS];
    int n;

    printf("\nEnter the number of students : ");
    scanf("%d", &n);

    //Input
    for(int i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d ", (i+1));
        printf("\nStudent Name : ");
        scanf(" %[^\n]", s[i].name);
        //fgets(s[i].name, MAX_LEN, stdin);

        printf("\nMarks is Physics : ");
        scanf("%f", &s[i].marksInPhysics);

        printf("\nMarks is Chemistry : ");
        scanf("%f", &s[i].marksInChemistry);

        printf("\nMarks is Mathematics : ");
        scanf("%f", &s[i].marksInMathematics);
    }

    //Compute the total
    for(int i = 0; i < n; i++)
    {
        s[i].totalMarks = s[i].marksInPhysics + s[i].marksInChemistry + s[i].marksInMathematics;
    }

    //Output
    printf("\nName \t Physics \t Chemistry \t Mathematics \t Total Marks");
    for(int i = 0; i < n; i++)
    {
        printf("\n%s\t%f\t%f\t%f\t%f", s[i].name, s[i].marksInPhysics, s[i].marksInChemistry, s[i].marksInMathematics, s[i].totalMarks);
    }
}

