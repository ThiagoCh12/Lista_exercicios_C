#include <stdio.h>
#include <locale.h>

main (){
	//Calcular salário
	//Leia o valor da hora trabalhada e a quantidade de horas e
	//calcule o salário.


	setlocale(LC_ALL, "Portuguese");
	
	float horas, valor, salario;
	
	printf("digite a quantidade de horas trabalhadas: ");
	scanf("%f", &horas);
	printf("digite o valor das horas: ");
	scanf("%f", &valor);
	salario = horas*valor;
	printf("Sálario = %.2f", salario);
	
}


