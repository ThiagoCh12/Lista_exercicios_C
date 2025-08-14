#include <stdio.h>
#include <locale.h>

main (){
	//. Porcentagem
	//Leia um valor e uma porcentagem e calcule o valor acrescido
	//dessa porcentagem

	setlocale(LC_ALL, "Portuguese");
	
	float valor, porcentagem, reajuste;
	
	printf("Informe um valor: ");
	scanf("%f", &valor);
	printf("Informe uma porcentagem: ");
	scanf("%f", &porcentagem);
	reajuste = valor + valor * (1*(porcentagem/100));
	printf("%.2f + %.2f % = %.2f", valor, porcentagem, reajuste);
}

