#include <stdio.h>
#include <locale.h>

main (){
	//	Volume de uma caixa retangular
	//Leia comprimento, largura e altura de uma caixa e calcule o
	//volume:


	setlocale(LC_ALL, "Portuguese");
	
	float comprimento, largura, altura, volume;
	
	printf("digite o comprimento da caixa: ");
	scanf("%f", &comprimento);
	printf("digite a largura da caixa: ");
	scanf("%f", &largura);
	printf("Digite a altura da caixa: ");
	scanf("%f", &altura);
	volume = comprimento * largura * altura;
	printf("Volume da caixa: %.2f ", volume);
}

