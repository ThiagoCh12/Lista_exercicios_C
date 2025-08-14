#include <stdio.h>
#include <locale.h>

main (){
	//.Produto e diferença
	//Leia dois números inteiros e mostre o produto e a diferença entre
	//eles

	setlocale(LC_ALL, "Portuguese");
	
	float n1,n2, produto, diferenca;
	
	printf("informe o 1° numero: ");
	scanf("%f", &n1);
	printf("Informe o 2° numero: ");
	scanf("%f", &n2);
	produto = n1*n2;
	diferenca = n1-n2;
	printf("Produto: %.2f \nDiferença: %.2f", produto, diferenca);
	
}

