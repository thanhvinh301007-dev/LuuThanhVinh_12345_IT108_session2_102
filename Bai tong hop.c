#include<stdio.h>
#include<math.h>
int main() {
	int a=1,b=1,c=1;
	float ketqua = ((a*a)+(sqrt(b*b + 4*a*c)))/2*a - ((b*b*b)/(c*c*c)) + (sqrt(fabs(a-b)));
	printf("ket qua bieu thuc : %f",ketqua) ;
	return 0;  
} 
