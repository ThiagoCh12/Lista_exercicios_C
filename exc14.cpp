#include <stdio.h>
#include <locale.h>

main (){
	//.4. Converter idade em dias
	//Leia a idade em anos e calcule quantos dias aproximadamente
	// a pessoa viveu (desconsidere anos bissextos).


	setlocale(LC_ALL, "Portuguese");
	
	int idade;
	
	printf("Informe sua idade: ");
	scanf("%d", &idade);
	printf("Você viveu %d dias", idade*365);
	
}

