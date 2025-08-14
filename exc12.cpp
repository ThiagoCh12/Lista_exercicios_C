#include <stdio.h>
#include <locale.h>

main (){
	//	Velocidade média
	//Leia a distância percorrida e o tempo gasto e calcule a
	//velocidade média.

	setlocale(LC_ALL, "Portuguese");
	
	float distancia, tempo, velocidade_media;
	
	printf("Informe a distância percorrida em km/h: ");
	scanf("%f", &distancia);
	printf("Informe o tempo gasto em horas: ");
	scanf("%f", &tempo);
	velocidade_media = distancia/tempo;
	printf("velocidade média: %.2f ", velocidade_media);
}

