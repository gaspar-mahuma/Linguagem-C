#include <stdio.h>

int main () {
	
	float m;
	
	printf ("Insira a nota:\n");
	scanf ("%f", &m);
	
	if (m >= 10.0) {
		printf ("Parabens. Aprovado(a)!\n");
	}
	else {
		printf ("Caiste. Reprovado(a)!\n");
	}
}