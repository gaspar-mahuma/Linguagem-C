#include <stdio.h>
#include <stdlib.h>

int main () {
	double salario, bonus, inss;
	
	printf ("Digite, por favor o seu salario na tela:\n");
	scanf ("%lf", &salario);
	
	bonus = salario * 0.15; // calcula o bónus
	salario += bonus; // soma o bónus
	
	inss = salario * 0.03; // calcula o INSS sobre o salário com bónus 
	salario -= inss; // desconta o INSS
	
	printf ("Bonus (+15%%): %.2f Kz\n", bonus);
	printf ("INSS (-3%%): %.2f Kz\n", inss);
	printf ("Salario final: %.2f Kz\n", salario);
	
	return 0;
}