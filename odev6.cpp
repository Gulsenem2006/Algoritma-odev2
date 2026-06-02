#include <stdio.h>
int main() {
    int bolunen, bolen, sayac = 0;
    printf("Iki tam sayi giriniz: ");
    scanf("%d %d", &bolunen, &bolen);

    while (bolunen >= bolen) {
        bolunen -= bolen;
        sayac++;
    }
    printf("Bolum: %d, Kalan: %d\n", sayac, bolunen);
    return 0;
}


