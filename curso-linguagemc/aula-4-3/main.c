#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int pin_card = 0;
	int menu, levantamento, levantar, iban, valor_transf;
	int saldo = 2500780;
	
	printf ("===========\n");
	printf ("MULTICAIXA\n");
	printf ("===========\n");
	
	printf ("Cartao inserido...\n");
	printf ("...\n");
	printf ("Digite o codigo PIN do seu cartao:\n");
	scanf ("%d", &pin_card);
	
	if (pin_card == 9589) {
		printf ("=============\n");
		printf ("MENU INICIAL\n");
		printf ("=============\n");
		printf ("1. Levantamentos\n");
		printf ("2. Transferencias\n");
		printf ("3. Consultas\n");
		scanf ("%d", &menu);
		
		switch (menu) {
			case 1:
				printf ("Quantos pretende levantar?\n");
				printf ("1. 2000 KZ\n");
				printf ("2. 5000 KZ\n");
				printf ("3. 10000 KZ\n");
				printf ("4. 20000 KZ\n");
				printf ("5. Outro Valor\n");
				scanf ("%d", &levantamento);
				switch (levantamento) {
					case 1:
						printf ("=======================\n");
						printf ("FACTURA DE LEVANTAMENTO\n");
						printf ("=======================\n");
						printf ("Levantamento de 2000 KZ realizado com sucesso!\n");
						break;
					case 2:
						printf ("=======================\n");
						printf ("FACTURA DE LEVANTAMENTO\n");
						printf ("=======================\n");
						printf ("Levantamento de 5000 KZ realizado com sucesso!\n");
						break;
					case 3:
						printf ("=======================\n");
						printf ("FACTURA DE LEVANTAMENTO\n");
						printf ("=======================\n");
						printf ("Levantamento de 10000 KZ realizado com sucesso!\n");
						break;
					case 4:
						printf ("=======================\n");
						printf ("FACTURA DE LEVANTAMENTO\n");
						printf ("=======================\n");
						printf ("Levantamento de 20000 KZ realizado com sucesso!\n");
						break;
					case 5:
						printf ("Quanto pretende levantar (KZ)?\n");
						scanf ("%d", &levantar);
						printf ("=======================\n");
						printf ("FACTURA DE LEVANTAMENTO\n");
						printf ("=======================\n");
						printf ("Levantamento de %d KZ realizado com sucesso!\n", levantar);
						break;
					default:
						printf ("Opcao Invalida!\n");	
				}
				break;
				
				case 2: {
					printf ("Insira o IBAN que pretende transferir o dinheiro (AO06):\n");
					scanf ("%d", &iban);
					printf ("Digite o valor que pretende transferir (KZ):\n");
					scanf ("%d", &valor_transf);
					printf ("========================\n");
					printf ("FACTURA DE TRANSFERENCIA\n");
					printf ("========================\n");
					printf ("Transferencia para AO06 %d de %d KZ, realizada com sucesso!\n", iban, valor_transf);
					break;
				}
				
				case 3: {
					printf ("Saldo Disponivel: 2 500 780 KZ\n");
					break;
				}
				
				default:
					printf ("Opcao Invalida.\n");
		}
	}
	else {
		printf ("Codigo PIN Errado. Tente Novamente.\n");
	}
	
	system ("pause");
	return 0;
}