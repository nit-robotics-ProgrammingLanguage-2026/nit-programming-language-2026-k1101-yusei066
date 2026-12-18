#include <stdio.h>

#define MAX_N 100000

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 0;

    if (n < 2) {
        printf("0\n");
        return 0;
    }
    if (n > MAX_N) {
        n = MAX_N;
    }

    int table[MAX_N + 1];
    int i, j;
    int out = 0;

    for (i = 2; i <= n; i++) {
        table[i] = 0;
    }

    for (i = 2; i * i <= n; i++) {
        if (table[i] == 0) {
            for (j = i * i; j <= n; j += i) {
                table[j] = 1;
            }
        }
    }

    for (i = 2; i <= n; i++) {
        if (table[i] == 0) {
            out++;
        }
    }

    printf("%d\n", out);

    return 0;
}
