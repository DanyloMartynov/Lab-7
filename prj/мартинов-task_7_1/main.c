#include <stdio.h>
#include <string.h>
#include <locale.h>
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, ".UTF8");
    char s[500];
    printf("Введіть речення: ");
    if (fgets(s, 500, stdin) == NULL) return 0;
    if (strstr(s, "девелопер") || strstr(s, "Девелопер") || strstr(s, "ДЕВЕЛОПЕР")) {
        printf("Результат: Слово знайдено!\n");
    } else {
        printf("Результат: Слово не знайдено.\n");
    }
    return 0;
}
