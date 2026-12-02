#define _CRT_SECURE_NO_WARNINGS

#include <locale.h>
#include <stdio.h>

int main() {
    setlocale(LC_ALL, "RUS");
    char STR[100];
    char X;
    int G = 0;

    printf("¬ведите строку: ");
    scanf("%99s", STR);

    printf("¬ведите букву которую надо убрать: ");
    scanf(" %c", &X);

    for (int i = 0; STR[i] != '\0'; i++) {
        if (STR[i] != X) {
            STR[G] = STR[i];
            G++;
        }
    }
    STR[G] = '\0';
    printf("%s", STR);
}