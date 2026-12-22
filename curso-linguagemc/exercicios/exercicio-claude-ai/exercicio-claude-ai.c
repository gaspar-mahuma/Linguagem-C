#include <stdio.h>

int main () {
	
	//Exercício 1
	int num = 88;
	
	//Exercício 4
	float dec = 43.878955;
	char carac [1] = "D";
	char texto [30] = "Texto de teste da string";
	
	//Exercício 5
	float duas_casas = 3.14159;
	float quatro_casas = 3.14159;
	
	//Exercício 7
	char nome [20] = "";
	int idade = 0;
	
	//Exercício 8
	int num1 = 0;
	int num2 = 0;
	int soma = 0;
	int diferenca = 0;
	int produto = 0;
	
	//Exercício 9
	float div1 = 0.0;
	float div2 = 0.0;
	float divisao = 0.0;
	
	//Exercício 11
	float nota1 = 0.0;
	float nota2 = 0.0;
	float nota3 = 0.0;
	float media = 0.0;
	
	//Exercício 12
	char variavel1 [3]  = "VO";
	int variavel2 = 43;
	
	//Exercício 13
	float raio = 0.0;
	float area = 0.0;
	float perimetro = 0.0;

	//Exercício 14
	float c = 0.0;
	float f = 0.0;
	
	//Exercício 15
	float aoa = 0.0;
	float usd = 0.0;
	
	//Exercício 16
	float segundos = 0.0;
	float minutos = 0.0;
	float horas = 0.0;
	
	//Exercício 17
	
	
	//Exercício 18
	
	//Exercício 19
	char nome_produto [50] = "";
	float preco = 0.0;
	int quantidade = 0;
	
	printf ("EXERCICIOS DO CLAUDE\n");
	printf ("=======================\n");
	
	printf ("NIVEL 1: SO PRINTF\n");
	
	//Exercício 1
	printf ("1\nOla Mundo!\n");
	
	//Exercício 2
	printf ("2\nNome: Gaspar Mahuma\nIdade: 19 Anos\nCidade: Saurimo, LS\n"); //Exercício 2
	
	//Exercício 3
	printf ("3\n");
	printf ("      *      \n");
	printf ("    *   *    \n");
	printf ("  *       *  \n");
	printf ("* * * * * * *\n");
	
	//Exercício 4
	printf ("4\nInt: %d\n", num);
	printf ("Float: %f\n", dec);
	printf ("Char: %c\n", carac);
	printf ("String: %s\n", texto);
	
	//Exercício 5
	printf ("5\nNumero 3.14159 com duas casas decimais: %.2f\n", duas_casas);
	printf ("Numero 3.14159 com quatro casas decimais: %.4f\n", quatro_casas);
	
	//Exercício 6
	printf ("Exercicio 6 - nao entendi muito o que fazer, depois pesquiso para entender melhor\n");
	
	printf ("=======================\n");
	
	printf ("NIVEL 2: SCANF BASICO\n");
	
	//Exercício 7
	printf ("7\nDigite o seu nome:\n");
	scanf ("%s", nome);
	printf ("Digite a sua idade:\n");
	scanf ("%d", &idade);
	printf ("Ola %s! Tens %d anos.\n", nome, idade);
	
	//Exercício 8
	printf ("8\nInsira um numero:\n");
	scanf ("%d", &num1);
	printf ("Insira o outro numero:\n");
	scanf ("%d", &num2);
	soma = num1 + num2;
	diferenca = num1 - num2;
	produto = num1 * num2;
	printf ("Soma: %d\n", soma);
	printf ("Diferenca: %d\n", diferenca);
	printf ("Produto: %d\n", produto);
	
	//Exercício 9
	printf ("9\nInsira um numero decimal qualquer:\n");
	scanf ("%f", &div1);
	printf ("Insira outro numero decimal:\n");
	scanf ("%f", &div2);
	divisao = div1 + div2;
	printf ("Divisao: %.2f\n", divisao);
	
	//Exercício 10
	printf ("Exercicio 10 - nao entendi muito o que fazer, depois pesquiso para entender melhor\n");
	
	//Exercício 11
	printf ("11\nInsira a sua primeira nota:\n");
	scanf ("%f", &nota1);
	printf ("Insira a segunda nota:\n");
	scanf ("%f", &nota2);
	printf ("Insira a terceira nota:\n");
	scanf ("%f", &nota3);
	media = (nota1+nota2+nota3) / 3;
	printf ("A sua media e de %.0f valores\n", media);
	
	//Exercício 12
/*	printf ("12\nO valor das variaveis sao %s %d, mude-o pelo teclado:\n");
	scanf ("%s", variavel1);
	scanf ("%d", &variavel2);
	printf ("Os novos valores das variaveis sao %s %d\n", variavel1, variavel2); */
	
	printf ("=======================\n");
	
	printf ("NIVEL 3: CALCULOS COM ENTRADA\n");
	
	//Exercício 13
	printf ("13\nInsira o valor do raio:\n");
	scanf ("%f", &raio);
	area = 3.14 * raio * raio;
	perimetro = 2 * 3.14 * raio;
	printf ("Valor do Raio: %.1f\n",raio);
	printf ("Valor da Area: %.1f\n", area);
	printf ("Valor do Perimetro: %.1f\n", perimetro);
	
	//Exercício 14
	printf ("14\nInsira a temperatura em Celcius (C) para converter em Fahrenheit (F):\n");
	scanf ("%f", &c);
	f = (c * 1.8) +32;
	printf ("Convertendo %.1f C para %.1f F\n", c, f);
	
	//Exercício 15
	printf ("15\nInsira um valor em Kwanzas para converter em Dolares:\n");
	scanf ("%f", &aoa);
	usd = aoa / 917;
	printf ("%.2f Kz sao %.2f $\n", aoa, usd);
	
	//Exercício 16
	printf ("16\nInsira um tempo em segundos:\n");
	scanf ("%f", &segundos);
	horas = segundos / 3600;
	minutos = segundos / 60;
	printf ("Horas: %.1f\n", horas);
	printf ("Minutos: %.1f\n", minutos);
	printf ("Segundos: %.1f\n", segundos);
	
	//Exercício 17
	printf ("Exercicio 17 - nao entendi muito o que fazer, depois pesquiso para entender melhor\n");
	
	//Exercício 18 
	printf ("Exercicio 18 - nao entendi muito o que fazer, depois pesquiso para entender melhor\n");
	
	printf ("=======================\n");
	
	printf ("DESAFIO FINAL\n");
	
	//Exercício 19
	printf ("19\nRECIBO\n");
	printf ("Insira o nome do produto:\n");
	scanf ("%s", nome_produto);
	printf ("Insira o preco (Kz):\n");
	scanf ("%f", &preco);
	printf ("Quantas unidades sao (quantidade)?\n");
	scanf ("%d", &quantidade);
	printf ("============================\n");
	printf ("||       RECIBO LOJA      ||\n");
	printf ("|| NOME PRODUTO: %s     ||\n", nome_produto);
	printf ("|| PRECO: %.2f Kz      ||\n", preco);
	printf ("|| QUANTIDADE: %d Unidades ||\n", quantidade);
	printf ("============================\n");
	
	printf ("FIM DOS EXERCICIOS\n");
	printf ("SUCESSO!!!");
	
	return 0;
	system ("pause");
	
	
		
}