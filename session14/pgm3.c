

/*

3. Write a C program to create a structure Student with roll number, name, and marks. 
Read and display the details of one student.

*/

#include<stdio.h>

struct Student 
{
    int rollNo;
    char name[30];
    float marks;
};

typedef struct Student STUD;

int main()
{
    STUD s;

    //Input
    printf("\nEnter the roll no, name and marks : ");
    scanf("%d", &s.rollNo);
    scanf(" %[^\n]", s.name);
    //scanf("%s", s.name);
    scanf("%f", &s.marks);

    //Output
    printf("\nThe details of student is : ");
    printf("\nStudent RollNo. : %d", s.rollNo);
    printf("\nStudent Name : %s", s.name);
    printf("\nMarks : %f", s.marks);
    printf("\n");
}



