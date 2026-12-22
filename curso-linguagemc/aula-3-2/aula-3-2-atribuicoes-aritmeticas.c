#include <stdio.h>

int main () {
	
	int dado = 10;
	printf ("Dado antes do incremento: %d\n", dado);
	
	dado++;
	printf ("Depois do incremento: %d\n", dado);
	
	dado--;
	printf ("Depois do decremento: %d\n", dado);
	
	dado += 3;
	printf ("Depois do incremento em tres (3) unidades: %d\n", dado);
	
	dado -= 2;
	printf ("Depois do decremento em duas (2) unidades: %d\n", dado);
	
	dado *= 10;
	printf ("Depois de multiplicar por dez (10): %d\n", dado);
	
	dado /= 11;
	printf ("Depois de dividir por onze (11): %d\n", dado);
}