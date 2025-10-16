#include <stdio.h>

int main (){
	int number = 12345;
	int  result = 0;
	
	int unit = number % 10 ;
	  result += unit;
	number /=10;
	int dozens = number % 10 ;
	result *= 10;
	result += dozens ;
	number /= 10 ;
	int hundered =   number % 10;
	result *= 10;
	result += hundered ;
	number /=10;
	int thousand = number % 10 ;
	result *= 10 ;
	result += thousand ;
	number /= 10 ;
	int tenofthousand = number % 10 ;
	result *= 10 ;
	result += tenofthousand ;
	printf ("Result : %d ",result);
	
}
