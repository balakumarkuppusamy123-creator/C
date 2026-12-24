#include <stdio.h>

int main() {
    int temp = n;
    for (int d = 2; d * d <= temp; d++) {
        while (temp % d == 0) {
            printf("%d ", d);
            temp /= d;
        }
    }
    if (temp > 1) printf("%d", temp);
    printf("\n");
    // Write C code here
    printf("Hello, World!\n");

    return 0;
}
