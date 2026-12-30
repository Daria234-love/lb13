#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "RUS");

    char name[50];
    char name_upper[50];
    char greeting1[100];
    char greeting2[100];

  
    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s", name);

    printf("\n=== ЗАДАНИЕ 1 (1.1, 1.2, 1.3) ===\n");


    strcpy(greeting1, "Привет, ");
    strcat(greeting1, name);
    printf("1.1: ");
    puts(greeting1);

  
    strcpy(name_upper, name);
    for (int i = 0; name_upper[i] != '\0'; i++)
    {
        name_upper[i] = (char)toupper((unsigned char)name_upper[i]);
    }
    strcpy(greeting1, "Привет, ");
    strcat(greeting1, name_upper);
    printf("1.2: ");
    puts(greeting1);


    size_t len1 = strlen(greeting1);
    while (len1 < 40)
    {
        greeting1[len1++] = '!';
    }
    greeting1[len1] = '\0';
    printf("1.3 (длина %zu): ", strlen(greeting1));
    puts(greeting1);

   
    printf("\n=== ЗАДАНИЕ 2 (Вариант 1) ===\n");


    strcpy(greeting2, "Привет, ");
    strcat(greeting2, name);

    size_t n_len = strlen(name);
    if (n_len > 0)
    {
        size_t g_len = strlen(greeting2);
        greeting2[g_len] = name[n_len - 1];
        greeting2[g_len + 1] = '!';
        greeting2[g_len + 2] = '\0';
    }
    else
    {
        strcat(greeting2, "!");
    }

    puts(greeting2);

    return 0;
}
