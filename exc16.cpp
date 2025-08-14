#include <stdio.h>
#include <locale.h>

main (){
	//.Converter Fahrenheit para Celsius
    //Leia uma temperatura em Fahrenheit e converta para Celsius:
	//C=(F-32)×5/9

	setlocale(LC_ALL, "Portuguese");
	
	float c, f;
	
	printf("digite a temperatura em F°:");
	scanf("%f", &f);
	
	c = (f-32)*5/9;
	printf("Temperatura em C° = %.2f", c);
	
}

