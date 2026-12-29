#include <stdio.h>

int main () {
	char letra;
	
	printf ("Digite uma letra:\n");
	scanf (" %c", &letra);
	
	if ((letra >= 'a' && letra <= 'z') || (letra >= 'A' && letra <= 'Z')) {
		if (letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u' ||
		    letra == 'A' || letra == 'E' || letra == 'I' || letra == 'O' || letra == 'U') {
			printf ("%c e uma vogal.\n", letra);
		} else {
			printf ("%c e uma consoante.\n", letra);
		}
	} else {
		printf ("Isso nao e uma letra!\n");
	}
	
	return 0;
}