#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_CTYPE, "RUS");

    double x = 400.0;
    int a = 46;

    int over = a - 38;
    double basePay = 38 * x;
    double overPay = over * x * 1.5;
    double total = basePay + overPay;

    printf("Базовые часы: %3d ч * %8.2f руб = %10.2f руб\n", 38, x, basePay);
    printf("Сверхурочные: %3d ч * %8.2f руб * 1.5 = %10.2f руб\n", over, x, overPay);
    printf("-----------------------------------------------------\n");
    printf("К выплате: %33.2f руб\n", total);

    return 0;
}
