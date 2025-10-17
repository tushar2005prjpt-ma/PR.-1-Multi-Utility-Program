#include <stdio.h>

int main() {
    float base, hra_percent, da_percent, ta_percent;
    float hra, da, ta, gross;

    printf("Enter Base Salary: ");
    scanf("%f", &base);

    printf("Enter HRA percentage: ");
    scanf("%f", &hra_percent);

    printf("Enter DA percentage: ");
    scanf("%f", &da_percent);

    printf("Enter TA percentage: ");
    scanf("%f", &ta_percent);

    hra = (hra_percent / 100) * base;
    da  = (da_percent  / 100) * base;
    ta  = (ta_percent  / 100) * base;

    gross = base + hra + da + ta;

    printf("Gross Salary = Rs. %.2f\n", gross);

    return 0;
}
