#include <stdio.h>

void pattern(int n, int i, int j) {
    // Base case: if row 'i' drops below 1, stop recursion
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
    if (scanf("%d", &num) == 1 && num > 0) {
        
        pattern(num, num, 1);
    }
    return 0;
}