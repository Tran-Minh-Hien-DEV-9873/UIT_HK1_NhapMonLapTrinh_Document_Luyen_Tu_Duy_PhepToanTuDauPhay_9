#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) 
{
	int a = 3, b = 2, c, m;

	m = (a += b, c = a++ + ++b, b *= c);
	
	// a = 3 + 2 = 5
	// c = 5 + 3 = 8
	// a++ = 6
	// b = 3
	// b = 3 x 8 =  24
	// m = 24
	
	printf("%d \n", a);
	printf("%d \n", b);
	printf("%d \n", c);
	printf("%d \n", m);
	return 0;
}
