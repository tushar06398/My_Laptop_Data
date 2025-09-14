#include <stdio.h>

typedef struct 
{
    short int rno;
    short int age;
    short int marks1;
    short int marks2;
} Student;

void InitializeStudent(Student *s)
{
    printf("Enter student details (rno age marks1 marks2): ");
    scanf("%hd %hd %hd %hd", &s->rno, &s->age, &s->marks1, &s->marks2);
}

void DisplayStudentDetails(const Student *s)
{
    printf("%hd\t%hd\t%hd\t%hd\n", s->rno, s->age, s->marks1, s->marks2);
}

int main()
{
    Student stud[3];

    printf("Entering student data\n");
    for(int i = 0; i < 3; i++)
    {
        InitializeStudent(&stud[i]);
    }

    printf("\nDisplaying student data (rno age marks1 marks2)\n");
    for(int i = 0; i < 3; i++)
    {
        DisplayStudentDetails(&stud[i]);
    }

    return 0;
}
