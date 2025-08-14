#include <stdio.h>
#include <locale.h>

main (){
	//	. Converter reais para dólares
	//Leia um valor em reais e a cotação do dólar e calcule quantos
	//dólares pode comprar.


	setlocale(LC_ALL, "Portuguese");
	
	float real, dolar;
	
	printf("digite o valor em reais: ");
	scanf("%f", &real);
	printf("Informe a cotação do dolar: ");
	scanf("%f", &dolar);
	printf("Você pode comprar U$%.2f", real/dolar);
}

