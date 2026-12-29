#include <stdio.h>

int main () {
	int idade;
	
	printf ("Digite a sua idade:\n");
	scanf ("%d", &idade);
	
	if (idade >= 18) {
		printf ("Ja tem idade para tratar o seu BI sem acompanhamento!\n");
	}
	
	
	return 0;
}