#include <stdio.h>

int main () {
	
	float numero1, numero2;
	
	printf ("Digite o primeiro numero:\n");
	scanf ("%f", &numero1);
	printf ("Digite o segundo numero:\n");
	scanf ("%f", &numero2);
	
	if (numero1 < numero2) {
		printf ("Maior numero: %.0f", numero2);
	}
	if (numero1 > numero2){
		printf ("Maior numero: %.0f", numero1);
	}
}