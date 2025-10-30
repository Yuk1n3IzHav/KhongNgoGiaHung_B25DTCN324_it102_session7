#include <stdio.h>
#include <math.h>
int main(){
	int num;
	int rev=0;
	int temp;
	printf("Nhap vao mot so nguyen: ");
	scanf("%d",&num);
	/*VD: lay so 121
	sur=121%10=1
	121%100=21 - 1
	121%1000=121 - 21*/
	int org=num;
	if(num<=0){
		printf("Vui long nhap so nguyen duong!");
	}
	while(num!=0){
		temp = num%10;
		rev = rev*10 + temp;
		num /= 10;
	}
	if(org==rev){
		printf("So tren la so doi xung");
	}
	else {
		printf("So tren khong phai la so doi xung");
	}
}
