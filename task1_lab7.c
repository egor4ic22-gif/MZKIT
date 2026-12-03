#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int n, count = 0;
    const int range = 1000;
    char arr[range];

    printf("Введите количество элиментов: ");
    scanf("%d", &n);

    if (n < 1 || n > (range - 1))
    {
        printf("Неправильно розмерность масива\n");
        return 1;
    }

    printf("Вы ввели: %d\n", n);

    srand(time(NULL));

    // масив случайных символов
    for (int i = 0; i < n; i++)
    {
        arr[i] = (char)(rand() % 95 + 32);
    }

    arr[n] = '\0';

    printf("Исходный масив: %s\n", arr);

    // замена : на ;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == ':')
        {
            arr[i] = ';';
            count++;
        }
    }


    printf("\n Измененный масив: %s\n", arr);
    printf("Количество замен: %d\n", count);

    return 0;
}

// Updated for Git laboratory work