#include <stdio.h>
#include <locale.h>

main (){
	//	Antecessor e sucessor
	//Leia um número inteiro e mostre o antecessor e o sucessor


	setlocale(LC_ALL, "Portuguese");
	
	int n1;
	
	printf("digite um número inteiro: ");
	scanf("%d", &n1);
	printf("Antecessor = %d \nSucessor = %d", n1-1, n1+1);
}

