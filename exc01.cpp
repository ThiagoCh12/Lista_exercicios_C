#include <stdio.h>
#include <locale.h>

main (){
	//Somar dois números Leia dois números inteiros e exiba a soma deles.
	setlocale(LC_ALL, "Portuguese");
	
	float n1, n2, soma;
	
	printf("digite o 1° numero:");
	scanf("%f", &n1);
	printf("digite o 2° numero:");
	scanf("%f", &n2);
	soma = n1+n2;
	printf("a soma = %.2f", soma);
	
}

