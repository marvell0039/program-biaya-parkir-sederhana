#include <stdio.h>

int main() {
    int jam;
    float total;

    printf("Masukkan lama parkir (jam): ");
    scanf("%d", &jam);

    total = jam * 5000;

    if (jam > 5) {
        total = total * 0.9; // diskon 10%
    }

    printf("Total biaya parkir: Rp%.2f\n", total);

    return 0;
}