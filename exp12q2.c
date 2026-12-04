//exp12 q2 name-piyush patel rollno-113
#include <stdio.h>

int main()
{
    FILE *fp;
    int n, num, sum = 0, count = 0;
    float avg;

    fp = fopen("numbers.txt", "w");

    printf("How many numbers");
    scanf("%d", &n);

    printf("Enter numbers:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d ", num);
    }

    fclose(fp);

    fp = fopen("numbers.txt", "r");

    while (fscanf(fp, "%d", &num) != EOF)
    {
        sum = sum + num;
        count++;
    }

    fclose(fp);

    avg = (1.0*sum )/ count;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", avg);

    return 0;
}
