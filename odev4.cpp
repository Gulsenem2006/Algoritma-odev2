#include <stdio.h>
int main() {
    int x, y, z;
    printf("Uc sayi giriniz: ");
    scanf("%d %d %d", &x, &y, &z);

    if (x < y && y < z)
        printf("artiyor\n");
    else if (x > y && y > z)
        printf("azaliyor\n");
    else
        printf("ne artiyor ne de azalan\n");

    return 0;
}


