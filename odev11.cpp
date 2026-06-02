#include <stdio.h>
#include <stdbool.h>

bool asalMi(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

int main() {
    int sayi, adet = 0;
    printf("Pozitif sayi giriniz: ");
    scanf("%d", &sayi);

    for (int i = 2; i < sayi; i++)
        if (asalMi(i)) adet++;

    printf("%d'den kucuk %d asal sayi vardir.\n", sayi, adet);
    return 0;
}


