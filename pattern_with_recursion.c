#include <stdio.h>

void pattern(int n, int i, int j) {
    if (i < 1) {
        return;
    }
	if (j <= i) {
        printf("* ");
        pattern(n, i, j + 1);
    } else {
        printf("\n");
        pattern(n, i - 1, 1);
    }
}

int main() {
    int num;
    scanf("%d", &num);
     pattern(num, num, 1);
    return 0;
}