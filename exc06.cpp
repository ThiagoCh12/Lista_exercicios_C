#include <stdio.h>
#include <locale.h>

main (){
	//	Dobro e triplo
	//Leia um número inteiro e exiba o dobro e o triplo dele


	setlocale(LC_ALL, "Portuguese");
	
	int n1;
	
	printf("digite um número inteiro: ");
	scanf("%d", &n1);
	printf("Dobro = %d \nTriplo = %d", n1*2, n1*3);
}

