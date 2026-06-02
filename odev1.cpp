#include <stdio.h>
int main() {
    int yil;
    printf("Yil giriniz: ");
    scanf("%d", &yil);

    if ((yil % 400 == 0) || (yil % 4 == 0 && yil % 100 != 0))
        printf("%d artik yildir.\n", yil);
    else
        printf("%d artik yil degildir.\n", yil);

    return 0;
}


