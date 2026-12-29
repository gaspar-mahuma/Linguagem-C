#include <stdio.h>

int main () {
	float a, b, c;
	
	printf ("Digite os tres lados do triangulo:\n");
	scanf ("%f", &a);
	scanf ("%f", &b);
	scanf ("%f", &c);
	
	if (a < b + c && b < a + c && c < a + b && a > 0 && b > 0 && c > 0) {
		printf ("E um triangulo\n");
	}
	else {
		printf ("Nao e um triangulo\n");
	}
}