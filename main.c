#include <stdio.h>


int sum(int n, int d) {
    if (d >= n) return 0;
    if (n % d == 0) return d + sum(n, d + 1);
    return sum(n, d + 1);
}

void show(int a, int b) {
    if (a > b) return;
    if (sum(a, 1) > a) printf("%d ", a);
    show(a + 1, b);
}

int main() {
    int a, b, count;

    printf("Введите N и M: ");
    if (scanf("%d %d", &a, &b) != 2) {
        printf("Ошибка: введены не числа\n");
        return 1;
    }

    if (a <= 0) {
        printf("Ошибка: N должно быть натуральным (больше 0)\n");
        return 1;
    }
    if (b <= 0) {
        printf("Ошибка: M должно быть натуральным (больше 0)\n");
        return 1;
    }

    if (a > b) {
        printf("Ошибка: N должно быть меньше или равно M\n");
        return 1;
    }

    printf("Избыточные числа: ");
    
    count = 0;
    for (int i = a; i <= b; i++) {
        if (sum(i, 1) > i) count++;
    }
    
    if (count == 0) {
        printf("нет\n");
    } else {
        show(a, b);
        printf("\n");
    }

    return 0;
}
