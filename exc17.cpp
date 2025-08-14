#include <stdio.h>
#include <locale.h>

main (){
	//.Calcular IMC
	//Leia peso e altura de uma pessoa e calcule o IMC (Pesquisa
	//como é o cálculo).


	setlocale(LC_ALL, "Portuguese");
	
	float p, a, imc;
	
	printf("digite a altura:");
	scanf("%f", &a);
	printf("Digite seu peso: ");
	scanf("%f", &p);
	imc = p/(a*a);
	printf("Seu IMC= %.2f", imc);
	
}

