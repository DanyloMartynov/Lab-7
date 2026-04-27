#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, ".UTF8");
    printf("╔═══════════════════════════════════════════╗\n");
    printf("║        Обробка пар елементів масиву       ║\n");
    printf("║                                           ║\n");
    printf("╚═══════════════════════════════════════════╝\n\n");
    int numbers[50];
    int i;
    srand(time(NULL));
    printf("--- Список згенерованих чисел (50 шт) ---\n");
    for (i = 0; i < 50; i++) {
        numbers[i] = rand() % 50 + 1;
        printf("%2d) %d\n", i + 1, numbers[i]);
    }
    printf("\nНатисніть Enter, щоб утворити пари...\n");
    getchar();
    printf("--- Результат: пари перший-останній ---\n");
    printf("---------------------------------------\n");
    for (i = 0; i < 25; i++) {
        printf("Пара %2d:  %2d  <--->  %2d\n",
                i + 1,
                numbers[i],
                numbers[49 - i]);
    }
    printf("\nРоботу завершено.\n");
    return 0;
}

