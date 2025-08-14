#include <stdio.h>
#include <locale.h>

main (){
	//	Calcular idade
	//Leia o ano atual e o ano de nascimento e calcule a idade.	


	setlocale(LC_ALL, "Portuguese");
	
	int idade, ano_nascimento, ano_atual;
	
	printf("digite o ano que você nasceu: ");
	scanf("%d", &ano_nascimento);
	printf("digite em qual ano estamos: ");
	scanf("%d", &ano_atual);
	idade = ano_atual - ano_nascimento;
	printf("Você tem %d anos.", idade);
}

