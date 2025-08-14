#include <stdio.h>
#include <locale.h>

main (){
	//Média de três números
    //Leia três números reais e calcule a média aritmética.

	setlocale(LC_ALL, "Portuguese");
	
	float n1, n2, n3, media;
	
	printf("digite o 1° numero:");
	scanf("%f", &n1);
	printf("digite o 2° numero:");
	scanf("%f", &n2);
	printf("digite o 2° numero:");
	scanf("%f", &n3);
	media = (n1+n2+n3)/3;
	printf("a media = %.2f", media);
	
}

