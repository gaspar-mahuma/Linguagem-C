#include <stdio.h>
#include <stdlib.h>

int main () {
	float valor_kz, valor_iva, total_pagar;
	
	printf ("Insira o valor do produto:\n");
	scanf ("%f", &valor_kz);
	valor_iva = (valor_kz * 14) / 100;
	total_pagar = valor_kz + valor_iva;
	printf ("=========\n");
	printf ("|FACRURA|\n");
	printf ("=========\n");
	printf ("Valor do produto: %.1f Kz\n", valor_kz);
	printf ("Valor do IVA (14%%): %.1f Kz\n", valor_iva);
	printf ("Valor Total a Pagar: %.1f Kz\n", total_pagar);
	printf ("||||||||||");
	
}