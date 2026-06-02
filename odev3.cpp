#include <stdio.h>
int main() {
    int a, b, c;
    printf("Uc sayi giriniz: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a == b && b == c)
        printf("Tum sayilar esit\n");
    else if (a != b && b != c && a != c)
        printf("Tum sayilar farklidir\n");
    else
        printf("Sayilar ne esit ne tamamen farkli\n");

    return 0;
}


