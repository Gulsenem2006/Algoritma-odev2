#include <stdio.h>
int main() {
    for (int i = 1; i <= 100; i++) {
        if (i % 3 == 0 && i % 5 == 0)
            printf("%d hem 3 hem 5'e bolunur\n", i);
        else if (i % 3 == 0)
            printf("%d 3'e bolunur\n", i);
        else if (i % 5 == 0)
            printf("%d 5'e bolunur\n", i);
    }
    return 0;
}


