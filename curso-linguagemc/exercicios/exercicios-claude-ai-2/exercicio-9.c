#include <stdio.h>

int main () {
	float nota1, nota2, nota3, media;
	
	printf ("Digite as tres notas:\n");
	scanf ("%f", &nota1);
	scanf ("%f", &nota2);
	scanf ("%f", &nota3);
	
	media = (nota1 + nota2 + nota3) / 3;
	
	if (media < 10) {
		printf ("Media: %.0f valores.\n", media);
		printf ("Reprovado!\n");
	}
	else {
		printf ("Media: %.0f valores.\n", media);
		printf ("Aprovado!\n");
	}
}