#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

#define N 10

int main() {
    setlocale(LC_ALL, "Russian");
    int a[N];
    int n;
    int last_positive_index = -1;
    int sum = 0;

    printf("Количество элементов: ", N);
    scanf("%d", &n);

    printf("Введите %d элементов массива:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < n; i++) {
        if (a[i] > 0) {
            last_positive_index = i;
        }
    }

    if (last_positive_index == -1) {
        printf("В массиве нет положительных элементов.\n");
    }
    else {
        for (int i = 0; i < last_positive_index; i++) {
            sum += a[i];
        }
        printf("Сумма элементов до последнего положительного: %d\n", sum);
    }

    return 0;
}