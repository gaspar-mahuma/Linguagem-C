#include <stdio.h>

int main () {
	double saldo = 10000; 
	double deposito, levantamento;
	int opcao, codigo;
	
	printf ("======================\n");
	printf ("|| SISTEMA BANCARIO ||\n");
	printf ("======================\n");
	
	printf ("Insira o seu codigo:\n");
	scanf ("%d", &codigo);
	if (codigo == 9589) {
	
	printf ("MENU INICIAL\n");
	printf ("1. Deposito\n");
	printf ("2. Levantamento\n");
	printf ("3. Consultar Saldo\n");
	scanf ("%d", &opcao);
	switch (opcao) {
		case 1:
			printf ("DEPOSITO\n");
			printf ("Quanto pretende depositar?");
			scanf ("%f", &deposito);
			saldo += deposito;
			printf ("Deposito de %.2f realizado com sucesso\n", deposito);
			printf ("Saldo disponivel: %.2f Kz\n", saldo);
			break;
		case 2:
			printf ("LEVANTAMENTO\n");
			printf ("Quanto pretende levantar?");
			scanf ("%f", &levantamento);
			saldo -= levantamento;
			printf ("Levantamento de %.2f realizado com sucesso\n", levantamento);
			printf ("Saldo disponivel: %.2f Kz\n", saldo);
			break;
		case 3:
			printf ("Saldo disponivel: %.2f Kz\n", saldo);
			break;
	}
	}
	else {
		printf ("Codigo errado! Tente novamente.");
	}
	return 0;
}