#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    int n, i, highest = 0;
    struct Student *s;

    printf("Enter number of students: ");
    scanf("%d", &n);

    // Allocate memory for n students
    s = (struct Student *)malloc(n * sizeof(struct Student));

    if (s == NULL)
    {
        printf("Memory allocation failed.");
        return 1;
    }

    // Read student details
    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d:\n", i + 1);

        printf("Roll number: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf("%s", s[i].name);

        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    // Find student with highest marks
    for (i = 1; i < n; i++)
    {
        if (s[i].marks > s[highest].marks)
        {
            highest = i;
        }
    }

    // Display all students
    printf("\nStudent Details:\n");

    for (i = 0; i < n; i++)
    {
        printf("\nRoll = %d", s[i].roll);
        printf("\nName = %s", s[i].name);
        printf("\nMarks = %.2f\n", s[i].marks);
    }

    // Display highest marks
    printf("\nStudent with Highest Marks:\n");
    printf("Roll = %d\n", s[highest].roll);
    printf("Name = %s\n", s[highest].name);
    printf("Marks = %.2f\n", s[highest].marks);

    free(s);

    return 0;
}