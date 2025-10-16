#include <stdio.h>
#include <math.h>

int main (){
	int a = 3 , b = 4 , c = 2 ;
	float sum1 = (sqrt(pow(a,2) + pow(b,2))) / (c + 1);
	float sum2 = (a * b) / c ;
    float sum3 = sqrt(abs(a - b ) + pow(c,2));
    float Sum = sum1 + sum2 - sum3;
	printf( "Sum1 : %.2f\n",sum1);
    printf ("Sum2 :%.2f\n",sum2);
    printf ("Sum3 : %.2f\n",sum3);
    printf ("Sum : %.2f\n",Sum);
    return 0 ;
	
}
