#include <stdio.h>
#include <math.h>

int main() {
    int num1, num2;
    int numpr, isPrime;

    printf("Nhap vao hai so nguyen duong: ");
    do {
        scanf("%d %d", &num1, &num2);
        if (num1 <= 0 || num2 <= 0) {
            printf("Vui long nhap hai so nguyen duong!\n");
        } else {
            if (num1 > num2) {
                int temp = num1;
                num1 = num2;
                num2 = temp;
            }
            break;
        }
    } while (1);

    printf("Cac so nguyen to trong khoang [%d, %d] la:\n", num1, num2);

    for (numpr = num1; numpr <= num2; numpr++) {
        if (numpr < 2)
            continue;

        isPrime = 1;

        for (int j = 2; j <= sqrt(numpr); j++) {
            if (numpr % j == 0) {
                isPrime = 0;
                break;
            }
        }

        if (isPrime == 1)
            printf("%d ", numpr);
    }

    printf("\n");
    return 0;
}
