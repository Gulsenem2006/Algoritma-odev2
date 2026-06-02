#include <stdio.h>
#include <stdbool.h>

bool asalMi(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

int main() {
    int sayi = 2, sayac = 0, toplam = 0;
    while (sayac < 100) {
        if (asalMi(sayi)) {
            toplam += sayi;
            sayac++;
        }
        sayi++;
    }
    printf("Ilk 100 asal sayinin toplami: %d\n", toplam);
    return 0;
}


