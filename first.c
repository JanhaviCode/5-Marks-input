#include <stdio.h>

int main()
{
    float sub1, sub2, sub3, sub4, sub5;
    float total, percent;

    printf("Enter marks of 5 subjects one by one:\n");

    printf("Subject 1: ");
    scanf("%f", &sub1);

    printf("Subject 2: ");
    scanf("%f", &sub2);

    printf("Subject 3: ");
    scanf("%f", &sub3);

    printf("Subject 4: ");
    scanf("%f", &sub4);

    printf("Subject 5: ");
    scanf("%f", &sub5);

    total = sub1 + sub2 + sub3 + sub4 + sub5;

    percent = total / 5;   // since each subject is out of 100

    printf("\nTotal Marks = %.2f", total);
    printf("\nPercentage = %.2f%%", percent);

    return 0;
}
