#include<stdio.h>
int main(){
	int number = 12345;
	int a = number%10;
	number = number/10 ;
	printf("%d\n",a);
	printf("%d\n",number);
	int b = number %10 ;
	number = number / 10;
	int c = number % 10;
	number = number /10;
	int d = number % 10;
	number = number /10;
	printf("tong = %d\n",number+a+b+c+d ) ;
	return 0;
}
