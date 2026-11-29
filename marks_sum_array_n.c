#include<stdio.h>
int main()
{
    int marks[10], i, n, sum = 0;
    printf("enter number of students :");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("enter marks of student %d :", i + 1);
        scanf("%d", &marks[i]);

        sum+=marks[i];
    }

    printf("sum = %d", sum);

    return 0;
}