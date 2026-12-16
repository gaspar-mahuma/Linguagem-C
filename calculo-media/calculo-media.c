#include <stdio.h>

int main () {
	float nota_1 = 0.0;
	float nota_2 = 0.0;
	float nota_3 = 0.0;
	float media = 0.0;
	
	printf ("Insira a nota da 1a prova:\n");
	scanf ("%f", &nota_1);
	printf ("Insira a nota da 2a prova:\n");
	scanf ("%f", &nota_2);
	printf ("Insira a nota da 3a prova:\n");
	scanf ("%f", &nota_3);
	
	media = (nota_1 + nota_2 + nota_3) / 3;
	
	printf ("A sua media e de %f valores.\n", media);
	
	printf ("Programa desenvolvido por Gaspar Mahuma.");
	
	system ("pause");
	return 0;	
}