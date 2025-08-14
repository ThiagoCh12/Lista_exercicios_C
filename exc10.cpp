#include <stdio.h>
#include <locale.h>

main (){
	//	Soma de quadrados
	// Leia dois números inteiros e mostre a soma dos quadrados deles


	setlocale(LC_ALL, "Portuguese");
	
	int n1,n2;
	
	printf("digite o 1° numero: ");
	scanf("%d", &n1);
	printf("digite o 2° numero: ");
	scanf("%d", &n2);
	printf("Soma dos quadrados de %d e %d = %d", n1, n2, (n1*n1) + (n2*n2));
}

