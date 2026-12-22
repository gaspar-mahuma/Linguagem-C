#include <stdio.h>
#include <stdlib.h>

#define mensagem1 "Vamos criar a sua conta na rede social Global Inter"
#define mensagem2 "Os seus dados sao"
#define mensagem3 "Seja muito bem-vindo a Global Inter"

int main () {
	
	int numero_tel = 000000000;
	char nome [50] = "";
	char username [25] = "";
	char email [50] = "";
	char password [8] = "";
	
	printf ("=======================================================\n");
	printf ("  %s\n", mensagem1);
	printf ("=======================================================\n");
	
	printf ("Digite o seu numero de telemovel:\n");
	scanf ("%d", &numero_tel);
	
	printf ("Digite o seu email:\n");
	scanf ("%s", email);
	
	printf ("Crie a sua palavra-passe (recomendamos que use letras, numeros e caracteres especiais):\n");
	scanf ("%s", password);
	
	printf ("Insira o seu nome (recomendamos que use o seu nome verdadeiro):\n");
	scanf ("%s", nome);
	
	printf ("Crie um nome de utilizador para os seus amigos poderem encontrar o seu perfil:\n");
	scanf ("%s", username);
	
	printf ("=======================================================\n");
	printf ("  %s\n", mensagem2);
	printf ("=======================================================\n");
	
	printf ("Nome: %s\n", nome);
	printf ("Nome de utilizador: (@)%s\n", username);
	printf ("Numero de telemovel: (+244) %d\n", numero_tel);
	printf ("Email: %s\n", email);
	printf ("Palavra-passe: %s\n", password);
	
	
	
	printf ("=======================================================\n");
	printf ("  %s\n", mensagem3);
	printf ("=======================================================\n");
	
	
	system ("pause");
}