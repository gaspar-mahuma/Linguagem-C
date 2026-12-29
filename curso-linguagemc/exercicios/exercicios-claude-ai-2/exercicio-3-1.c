#include <stdio.h>

int main () {
	double preco, desconto, iva;
	
	printf ("Insira o preco do produto:\n");
	scanf ("%lf", &preco);
	
	desconto = preco * 0.10;
	preco -= desconto;
	
	iva = preco * 0.14;
	preco += iva;
	
	printf ("Desconto (10%%): %.2f Kz\n", desconto);
	printf ("IVA (14%%): %.2f Kz\n", iva);
	printf ("Preco Total: %.2f Kz\n", preco);
	
	return 0;
}