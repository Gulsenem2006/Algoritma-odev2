#include <stdio.h>
int main() {
    int sayi, basamak = 0;
    printf("Pozitif tam sayi giriniz: ");
    scanf("%d", &sayi);

    while (sayi > 0) {
        basamak++;
        sayi /= 10;
    }
    printf("Girilen sayi %d basamaklidir.\n", basamak);
    return 0;
}


