#include <stdio.h>

int main () {
	
	//char nome [50] = "";
	float pp1 = 0.0; 
	float pp2 = 0.0;
	float pf1 = 0.0;
	float pf2 = 0.0;
	float media = 0.0;
	
	printf ("=============================================================================\n");
	printf ("Ola prezado estudante. Vamos verificar o seu desempenho na cadeira de Fisica.\n");
	printf ("=============================================================================\n");
	
	printf ("Insira a nota da Primeira Prova Parcelar:\n");
	scanf ("%f", &pp1);
	pp1 *= 0.4; // O valor da nota é multiplicado por 0.4 porque a PP1 vale 40% da média do Primeiro Semestre
	
	printf ("Insira a nota da Primeira Prova de Frequencia:\n");
	scanf ("%f", &pf1);
	pf1 *= 0.6; // O valor da nota é multiplicado por 0.6 porque a PF1 vale 60% da média do Primeiro Semestre
	
	printf ("Insira a nota da Segunda Prova Parcelar:\n");
	scanf ("%f", &pp2);
	pp2 *= 0.4; // O valor da nota é multiplicado por 0.4 porque a PP1 vale 40% da média do Segundo Semestre
	
	printf ("Insira a nota da Segunda Prova de Frequencia:\n");
	scanf ("%f", &pf2);
	pf2 *= 0.6; // O valor da nota é multiplicado por 0.6 porque a PF1 vale 60% da média do Segundo Semestre
	
	media = ((pp1 + pf1) + (pp2 + pf2)) / 2; // Primeiro são somadas as notas do primeiro e segundo semestres e o resultado das duas somas é dividido por dois (2) que nos dará o resultado da média é que o que ditará a classificação final do estudante
	
	printf ("A tua media e de %.1f valores.\n", media); // Aqui são apresentados o resultado dos cálculos realizados anteriormente
	
	if (media >= 12) {
		printf ("Parabens! Passaste na cadeira de Fisica.\n");
	}
	else {
		printf ("Infelizmente, nao tens creditos suficientes para passar na cadeira de Fisica.\nTeras de fazer o Exame para puder superar esta nota. Boa Sorte!\n");
	}
	
	printf ("====================================================\n");
	printf ("                 SISTEMA FINALIZADO\n");
	printf ("====================================================\n");
	
	
	system ("pause");
}