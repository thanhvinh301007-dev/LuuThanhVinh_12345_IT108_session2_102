#include<stdio.h>
int main(){
	int number = 12345;
	int a = number%10;
	number = number/10 ;
	int b = number %10 ;
	number = number / 10;
	int c = number % 10;
	number = number /10;
	int d = number % 10;
	number = number /10;
	int result = a*10000 + b*1000 + c*100 + d*10 + number;
	printf("tong = %d\n",result ) ;
	return 0;
}
