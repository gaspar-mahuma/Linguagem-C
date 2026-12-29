#include <stdio.h>

int main () {
	float numero1, numero2, resultado;
	int operacao;
	
	printf ("===============\n");
	printf ("||CALCULADORA||\n");
	printf ("===============\n");
	printf ("Digite os dois numeros:\n");
	scanf ("%f", &numero1);
	scanf ("%f", &numero2);
	printf ("Digite um numero de 1 a 4 para a operacao a realizar 1 Adicao, 2 Subtraccao, 3 Multiplicacao, 4 Divisao.\n");
	scanf ("%d", &operacao);
	switch (operacao) {
		case 1:
			resultado = numero1 + numero2;
			printf ("%.0f + %.0f = %.0f\n",numero1, numero2, resultado);
			break;
		case 2:
			resultado = numero1 - numero2;
			printf ("%.0f - %.0f = %.0f\n",numero1, numero2, resultado);
			break;
		case 3:
			resultado = numero1 * numero2;
			printf ("%.0f * %.0f = %.0f\n",numero1, numero2, resultado);
			break;
		case 4:
			if (numero2 != 0) {
				resultado = numero1 / numero2;
				printf ("%.0f / %.0f = %.0f\n", numero1, numero2, resultado);
			} else {
				printf ("Erro: nao e possivel dividir por zero!\n");
			}
			break;
		default:
			printf ("Opcao invalida!\n");
			break;
		}
}