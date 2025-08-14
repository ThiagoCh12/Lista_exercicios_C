#include <stdio.h>
#include <locale.h>

main (){
	//Área de um círculo
	//Leia o raio de um círculo e calcule a área:
	//Area = PI * r2

	setlocale(LC_ALL, "Portuguese");
	
	float area, raio;
	
	printf("digite o raio do círculo:");
	scanf("%f", &raio);
	
	area = 3.1412 * (raio*raio);
	printf("Area do circulo = %.2f", area);
	
}


