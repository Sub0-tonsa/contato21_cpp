/*
	Name: FuncaoFibonacci.cpp
	Author: Giovanni Tonsa
	Date: 06/04/26 09:48
	Description: Programa para manipular a sequência de Fibonacci
*/

# include <stdio.h>

//Seção de declaração das funçoes
void Fibonacci(int);
void imprimirFibonacci(int *, int);

main()
{
	int qtdE;
	qtdE = 0;
	
	puts("Sequencia de Fibonacci: ");
	puts("=======================");
	printf("Quantidade de elementos a exibir: ");
	scanf("%d", &qtdE);
	puts("===================================");
	Fibonacci(qtdE); //invoke da função
}

void Fibonacci(int qtdE)
{
	int vetFibo[qtdE];
	vetFibo[0] = 1;
	vetFibo[1] = 1;
	
	for(int i = 2; i < qtdE; i++)
	{
		vetFibo[i] = vetFibo[i - 1] + vetFibo[i - 2];
	}
	//invoke da função que imprimi o conteudo do vetor
	imprimirFibonacci(vetFibo, qtdE);
}

void imprimirFibonacci(int *V, int qtd)
{
	for(int i = 0; i < qtd; i++)
		printf((i < qtd - 1?"%d,":"%d"), V[i]); //if ternario -> cont?ação1:ação2 (cont sempre vdd ou falso)
}

