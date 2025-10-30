#include <stdio.h>

int main() {
    int m, n;
    int i, j;
    printf("Nhap chieu dai (m): ");
    scanf("%d", &n);
    printf("Nhap chieu rong (n): ");
    scanf("%d", &m);
    for ( i = 1; i <= m; i++) {
        for ( j = 1; j <= n; j++) {
            printf("* ");
        }
        printf("\n"); 
    }

    return 0;
}
