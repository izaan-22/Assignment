#include <stdio.h>

int main() {
    float basic, hra, da, gross;
    printf("Enter the basic salary: ");
    scanf("%f", &basic);
    hra = 0.10 * basic;   // 10% of basic
    da  = 0.05 * basic;   // 5% of basic
    gross = basic + hra + da;
    printf("Gross Salary = %.2f\n", gross);
    return 0;
}
