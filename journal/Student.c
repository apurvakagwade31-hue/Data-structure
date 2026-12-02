
#include <stdio.h>

struct Student
{
    char prn[20];
    char name[30];
    int marks;
    float cgpa;
};

int main()
{
    struct Student s[4] = {
        {"25PMC002", "Saloni", 560, 8.1},
        {"25PMC035", "Sayali", 350, 5.2},
        {"25PMC069", "Prasad", 700, 9.2},
        {"", "Anil", 0, 0.0}
    };

    int i;
    float sum = 0;

    printf("Students with CGPA greater than 7.0:\n");

    for(i = 0; i < 3; i++)
    {
        if(s[i].cgpa > 7.0)
        {
            printf("%s %s %.1f\n",
            s[i].prn, s[i].name, s[i].cgpa);
        }
    }

    printf("\nStudents with Marks less than 600:\n");

    for(i = 0; i < 3; i++)
    {
        if(s[i].marks < 600)
        {
            printf("%s %s %d\n",
            s[i].prn, s[i].name, s[i].marks);
        }
    }

    printf("\nEnter Anil's PRN: ");
    scanf("%19s", s[3].prn);

    printf("Enter Anil's Total Marks: ");
    scanf("%d", &s[3].marks);

    printf("Enter Anil's CGPA: ");
    scanf("%f", &s[3].cgpa);

    printf("\nAnil's Total Marks = %d\n", s[3].marks);

    for(i = 0; i < 4; i++)
    {
        sum = sum + s[i].cgpa;
    }

    printf("\nAverage CGPA = %.2f\n", sum / 4);

    return 0;
}
