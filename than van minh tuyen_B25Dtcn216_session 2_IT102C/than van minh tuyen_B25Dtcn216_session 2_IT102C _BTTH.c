#include <stdio.h>
#include <math.h>

int main (){
	
		int a = 3 , b = 4 , c = 5;
		float expresion1 = (pow(a,2) + sqrt(pow(b,2) + (4 * a * c ))) / (2 * a );
		float expresion2 = (pow(b,3) / pow(c,2));
		float expresion3 = sqrt(abs(a-b));
		float S = expresion1 - expresion2 +  expresion3  ;
		printf("expresion1 : %.5f \n ",expresion1);
		printf("expresion2 : %.5f \n ",expresion2);
		printf("expresion3 : %.5f \n ",expresion3);
		printf("S : %.5f \n ", S);
		return 0 ;
	
}
	

	
	
