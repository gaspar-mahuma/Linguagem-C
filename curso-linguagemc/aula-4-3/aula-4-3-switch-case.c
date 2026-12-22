#include <stdio.h>

int main () {
	
	int d;
	
	printf ("Insira um valor de 1 a 7:\n");
	scanf ("%d", &d);
	
	switch (d) {
		case 1:
			printf ("Doomingo\n");
			break;
		case 2:
			printf ("Segunda-feira\n");
			break;
		case 3:
			printf ("Terca-feira");
			break;
		case 4:
			printf ("Quarta-feira");
			break;
		case 5:
			printf ("Quinta-feira");
			break;
		case 6:
			printf ("Sexta-feira");
			break;
		case 7:
			printf ("Sabado");
			break;
		default:
			printf ("Valor Invalido\n");
			break;
	}
}