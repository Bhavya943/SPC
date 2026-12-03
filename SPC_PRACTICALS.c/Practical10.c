#include <stdio.h>

int main()
{
    int marks, grade;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if (marks >= 90 && marks <= 100)
        grade = 1;
    else if (marks >= 80 && marks < 90)
        grade = 2;
    else if (marks >= 70 && marks < 80)
        grade = 3;
    else if (marks >= 60 && marks < 70)
        grade = 4;
    else if (marks >= 40 && marks < 60)
        grade = 5;
    else if (marks >= 0 && marks < 40)
        grade = 6;
    else
    {
        printf("Invalid marks!");
        return 0;
    }

    printf("Grade: ");

    switch (grade)
    {
        case 1:
            printf("A - Excellent");
            break;
        case 2:
            printf("B - Very Good");
            break;
        case 3:
            printf("C - Good");
            break;
        case 4:
            printf("D - Satisfactory");
            break;
        case 5:
            printf("E - Pass");
            break;
        case 6:
            printf("F - Fail");
            break;
    }

    return 0;
}
