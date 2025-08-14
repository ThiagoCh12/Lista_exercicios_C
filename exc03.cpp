#include <stdio.h>
#include <locale.h>

main (){
	//Converter Celsius para Fahrenheit
	//Leia uma temperatura em Celsius e converta para Fahrenheit
	//usando a fórmula:
	//F=(C×9/5)+32

	setlocale(LC_ALL, "Portuguese");
	
	float c, f;
	
	printf("digite a temperatura em C°:");
	scanf("%f", &c);
	
	f = (c*9/5)+32;
	printf("Temperatura em Fahrenheit = %.2f", f);
	
}


