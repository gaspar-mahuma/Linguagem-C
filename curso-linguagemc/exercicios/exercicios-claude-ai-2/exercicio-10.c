#include <stdio.h>

int main () {
	int ano;
	
	printf ("Em que ano estamos?\n");
	scanf ("%d", &ano);
	
	if ((ano % 4 == 0 && ano % 100 != 0) || ano % 400 == 0) {
		printf ("%d! Este ano e bissexto!\n", ano);
	}
	else {
		printf ("%d! Este ano nao e bissexto!\n", ano);
	}
	
	
}