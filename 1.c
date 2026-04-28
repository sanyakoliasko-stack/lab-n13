#include <stdio.h>
#include <locale.h>

// Рекурсивна функція
float find_nth_term(float a1, float d, int n) {
    if (n == 1) {
        return a1;
    }
    return find_nth_term(a1, d, n - 1) + d;
}

int main() {
    setlocale(LC_ALL, "Ukr");

    float a1, d;
    int n;

    printf("=== Програма обчислення арифметичної прогресії ===\n");
    printf("Введіть перший член (a1): ");
    scanf("%f", &a1);

    printf("Введіть різницю (d): ");
    scanf("%f", &d);

    printf("Введіть номер члена (n): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("\nПомилка: Номер n має бути > 0.\n");
    } else {
        float result = find_nth_term(a1, d, n);
        printf("\nРезультат: %d-й член дорівнює %.2f\n", n, result);
    }

    // Очищення буфера та очікування натискання клавіші перед виходом
    printf("\nНатисніть Enter, щоб вийти з програми...");
    fflush(stdin); // Очищення вхідного буфера (для деяких компіляторів)
    getchar();     // Очікування натискання клавіші
    getchar();     // Другий виклик, якщо перший з'їв символ нового рядка від scanf

    return 0;
}