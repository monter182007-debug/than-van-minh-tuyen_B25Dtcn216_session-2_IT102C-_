#include <stdio.h>

int main(){
	 
	int number = 12345;
	int sum = 0;
	int unit = 12345 % 10;
	sum += unit ;
	number /= 10;
	int dozens = number % 10 ;
	sum += dozens ;
	number /= 10 ;
	int hundred = number % 10;
	sum += hundred ;
	number /= 10;
	int thousand = number % 10;
	sum += thousand ;
	number /= 10 ;
	int tenofthousand = number % 10 ;
	sum += tenofthousand  ;
	printf ("Sum  : %d ",sum);
	return 0 ;
	
}
