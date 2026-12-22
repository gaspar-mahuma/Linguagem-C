#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	printf ("Vamos praticar um poquinho. O comando usamos printf (\"\"); para apresentar os dados na tela\n");
	
	printf ("Vamos testar algumas coisas\n==================================================\n");
	printf ("ESPECIFICADORES DE FORMATOS NO PRINTF\n");
	printf ("Numero inteiro: %d\n", 43);
	printf ("Numero real: %f\n", 22.13122026);
	printf ("Numero com 3 casas decimais: %.3f\n", 17.5920261213);
	printf ("Identificacao: %c\n", 'G'); 					//Devemos utilizar apenas um caracter
	printf ("Nome Completo e username: %s\n==================================================\n", "GASPAR MAHUMA - @gasparmahuma");
	printf ("continuacao\n");
	
	
	system ("pause");
	return 0;
}