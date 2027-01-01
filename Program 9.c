#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int f[50] = {0};
    int p, i, st, len, j, c, k, a;

    printf("Enter how many blocks already allocated: ");
    if (scanf("%d", &p) != 1) return 0;

    printf("Enter blocks already allocated: ");
    for (i = 0; i < p; i++) {
        scanf("%d", &a);
        if (a >= 0 && a < 50) {
            f[a] = 1;
        }
    }

    do {
        printf("Enter index starting block and length: ");
        scanf("%d %d", &st, &len);

        if (st < 0 || st >= 50) {
            printf("Invalid starting block.\n");
        } else if (f[st] == 0) {
            k = len;
            for (j = st; j < (st + k) && j < 50; j++) {
                if (f[j] == 0) {
                    f[j] = 1;
                    printf("%d-------->%d\n", j, f[j]);
                } else {
                    printf("%d Block is already allocated\n", j);
                    k++;
                }
            }
        } else {
            printf("%d starting block is already allocated\n", st);
        }

        printf("Do you want to enter more files (Yes - 1 / No - 0)? ");
        scanf("%d", &c);
    } while (c == 1);

    return 0;
}
