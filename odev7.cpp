#include <stdio.h>
int main() {
    int a, b, sonuc = 0;
    printf("Iki tam sayi giriniz: ");
    scanf("%d %d", &a, &b);

    for (int i = 0; i < b; i++)
        sonuc += a;

    printf("Sonuc: %d\n", sonuc);
    return 0;
}


