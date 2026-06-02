#include <stdio.h>
int main() {
    int dakika;
    printf("Dakika giriniz: ");
    scanf("%d", &dakika);

    int yil = dakika / (365 * 24 * 60);
    int gun = (dakika % (365 * 24 * 60)) / (24 * 60);

    printf("%d dakika = %d yil %d gun\n", dakika, yil, gun);
    return 0;
}


