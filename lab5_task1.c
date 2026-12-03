#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int n, low, high, sum = 0, count = 0;
    double average;

    int arr[20];

    printf("Размер масива (1-20): ");
    scanf("%d", &n);
    
    if (n < 1 || n > 20)
    {
        printf("Неправильный размер масива\n");
        return 1;

    }

    printf("Нижняя граница: ");
    scanf("%d", &low);
    
    printf("Верхняя граница: ");
    scanf("%d", &high);

    if (low > high)
    {
        printf("Неправильно задан диапазон\n");
        return 1;
    }

    

    srand(time(NULL));

    printf("\n Сгенерированый масив:\n");

    for (int i = 0; i < n; i++)
    {
        arr[i] = rand() % (high - low + 1) + low;
        
        printf("%4d", arr[i]);

        sum += arr[i];
    }

    average = (double)sum / n;

    for (int i = 1; i < n; i += 2)
    {
        if (arr[i] < 0 && arr[i] < average)
        {
            count++;
        }
     }

     printf("\n\n Сумма элементов = %d", sum);
     printf("\n Среднее арифметическое = %.2f\n", average);
     printf(" Количество подходчщих эелементов = %d\n", count);

     return 0;
     



}