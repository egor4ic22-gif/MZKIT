#include <stdio.h>
#include <string.h>

int main()
{
    char S[256];

    printf("Введите строку: ");
    scanf("%255s", S);

    int n = strlen(S);

    printf("Вы написали эту строку: %s\n", S);

    // сортировка символов
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - 1; j++) // сравнение соседних символов масива
        {
            if (S[j] > S[j + 1])
            {
                char temp = S[j];
                S[j] = S[j + 1];
                S[j + 1] = temp;
            }
        }
    }

    printf("Вывод отсортированной строки: %s\n", S);

    return 0;

}


