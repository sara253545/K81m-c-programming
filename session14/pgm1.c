/*

name, phy, chem, math, total
*/
#include<stdio.h>


#define MAX_STUDENTS 100
#define MAX_LEN 30

int main()
{
    char names[MAX_STUDENTS][MAX_LEN];
    float marksInPhysics[MAX_STUDENTS];
    float marksInChemistry[MAX_STUDENTS];
    float marksInMathematics[MAX_STUDENTS];
    float totalMarks[MAX_STUDENTS];
    int n;
    char ch;

    printf("\nEnter the number of students : ");
    scanf("%d", &n);


    //Input details of n students
    for(int i = 0; i < n; i++)
    {
        scanf("%c", &ch);
        printf("\nEnter details of student %d : ", (i+1));
        printf("\nStudent Name : ");
        scanf(" %[^\n]", names[i]);

        printf("\nMarks is Physics : ");
        scanf("%f", &marksInPhysics[i]);

        printf("\nMarks is Chemistry : ");
        scanf("%f", &marksInChemistry[i]);

        printf("\nMarks is Mathematics : ");
        scanf("%f", &marksInMathematics[i]);
    }

    //Compute the total
    for(int i = 0; i < n; i++)
    {
        totalMarks[i] = marksInPhysics[i] + marksInChemistry[i] + marksInMathematics[i];
    }

    //Output
    printf("\nName \t Physics \t Chemistry \t Mathematics \t Total Marks");
    for(int i = 0; i < n; i++)
    {
        printf("\n%s\t%f\t%f\t%f\t%f", names[i], marksInPhysics[i], marksInChemistry[i], marksInMathematics[i], totalMarks[i]);
    }

    return 0;

}