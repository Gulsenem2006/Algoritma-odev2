#include <stdio.h>
int main() {
    int sayi, ters = 0;
    printf("Bir tam sayi giriniz: ");
    scanf("%d", &sayi);

    while (sayi != 0) {
        ters = ters * 10 + sayi % 10;
        sayi /= 10;
    }
    printf("Tersi: %d\n", ters);
    return 0;
}


