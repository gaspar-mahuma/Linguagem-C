#include <stdio.h>

int main () {
	float numero;
	
	printf ("Digite um numero:\n");
	scanf ("%f", &numero);
	
	if (numero >= 0) {
		printf ("Numero Positivo (+).\n");
	}
	
	return 0;
	
}