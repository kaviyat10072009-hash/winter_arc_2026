#include <stdio.h>

int main()
{
    int m1, m2, m3, total;
    float average;

    printf("Enter three subject marks: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    average = total / 3.0;

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", average);

    if (average >= 90)
        printf("Grade A");
    else if (average >= 75)
        printf("Grade B");
    else if (average >= 50)
        printf("Grade C");
    else
        printf("Grade D");

    return 0;
}