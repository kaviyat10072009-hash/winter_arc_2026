#include <stdio.h>

int main()
{
    int m1, m2, m3, total;
    float average;

    printf("Enter three subject marks: ");
if (m1 < 0 || m1 > 100 || m2 < 0 || m2 > 100 || m3 < 0 || m3 > 100)
{
    printf("Invalid marks");
    return 1;
}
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