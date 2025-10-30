#include<stdio.h>
#include<math.h>

int main() {
    int n;

    printf("Nhap vao so nguyen duong n: ");
    scanf("%d", &n);

    for(int a = 0; a*a*a <= n; a++ ) {
        for(int b = 0; b*b*b <= n; b++) {
            if(pow(a,3) +pow(b,3) == n) {
                printf("%d,%d\n",a,b);
            }
        }
    }
            
    return 0;
}
