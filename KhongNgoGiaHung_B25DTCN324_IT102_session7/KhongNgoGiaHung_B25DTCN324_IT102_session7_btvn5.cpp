#include <stdio.h>

int main() {
    int n, a, b, c;

    printf("Nhap so nguyen n (3 chu so): ");
    scanf("%d", &n);

    a = n / 100;       
    b = (n / 10) % 10; 
    c = n % 10;        

    if (a*a*a + b*b*b + c*c*c == n)
        printf("%d la so Armstrong.\n", n);
    else
        printf("%d khong phai la so Armstrong.\n", n);

    return 0;
}
