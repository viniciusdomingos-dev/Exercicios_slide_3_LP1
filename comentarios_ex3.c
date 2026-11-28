/*
1.a O que é um tipo de dados?
R: É a natureza ou a classificação do dado

1.b Para que servem os tipos?
R: Para caracterizar os dados em termos de seus tamanhos no espaço de memória,
evitar entradas inválidas, otimizar o desempenho e documentar o código.

2. Considere o programa a seguir:

#include <stdio.h>
void main (void) {
    printf("Soma = %d\n", 100-"10");
}

2.a O que você espera que aconteça ao compilar o programa? Por quê?
R: Vai gerar um erro, porque não se pode realizar operações entre
tipos numéricos e string(ponteiro para caractere char *).

2.b Quais são os tipos dos operandos na operação de subtração?
R: Um é int inteiro, e o outro é char* (ponteiro para caractere / string literal).

2.c Transcreva a mensagem de erro de compilação e a explique.
R: 
error: invalid operands to binary - (have 'int' and 'char *')
     printf("Soma = %d\n", 100-"10");

Como foi dito, pela tentativa de realizar uma subtração entre um
inteiro (int) e uma string (char *), o terminal gerou um erro, pois são 
operandos inválidos e incompatíveis para essa operação.

3.

- Crie um vetor para guardar 50 temperaturas:
   int temps[50];
- As temperaturas variam entre -100 e 100.
- Leia as 50 temperaturas para o vetor
- Calcule a média das temperaturas no vetor
- Exiba a quantidade de leituras acima da média calculada
- Em vez de int, use o tamanho mais econômico (Mas lembre-se 
que o "%d" do scanf só funciona com o tipo int.)

Código: 

#include <stdio.h>

#define TAM 50

int main(){
 signed char temps[TAM]; // signed char é mais econômico, ocupando 1 byte na memória
 int temp;
 double soma = 0;
 float media;
 int quant_acima = 0;

 for (int i = 0; i < TAM; i++){
  printf("\nDigite o valor da temp %d: \n", i + 1);
  scanf("%d", &temp);
  temps[i] = temp;
 }

 for(int i = 0; i < TAM; i++){
  soma += temps[i];
 }
 
 media = (soma / TAM);

 for(int i = 0; i < TAM; i++){
  if (temps[i] > media){
    quant_acima += 1;
  }
 }
 

printf("\nSoma: %.0lf\n", soma);
printf("\nMedia: %.2f\n", media);
printf("\nQuant acima da media: %d\n", quant_acima);


return 0;
}


4.1 Qual é a diferença entre tipagem estática e dinâmica?
R: A tipagem estática acontece antes da execução do programa,
e a variável que recebe o seu tipo geralmente o mantém
até o final do código. Já a tipagem dinâmica acontece durante a
execução do programa, e a variável que recebe o seu tipo pode
vir a receber outro tipo enquanto o código está sendo executado.

4.2 Dê exemplos de linguagens que usem tipagem estática e exemplos de 
linguagens que usem tipagem dinâmica.
R: Estática: C, C++, Java
   Dinâmica: Python, JavaScript, PHP

4.3 Por quê uma linguagem com tipagem estática é tipicamente mais rápida 
do que uma com tipagem dinâmica? Justifique usando um exemplo.
R: Por que a tipagem estática permite que o compilador conheça
os dados e os seus tipos antes de realizar as operações do código,
enquanto na tipagem dinâmica o interpretador precisa processar
cada mudança de tipagem de 1 variável ao longo do programa antes
de realizar qualquer operação.

Ex: (soma de inteiros a e b)
Em C:

#include <stdio.h>

int main(){
 int a = 3, b = 5, soma;
 soma = a + b;
 printf("%d", soma);
}

o compilador vai ler a e b como inteiros,
e vai poder realizar a operação de forma rápida, pois
sabe que são inteiros e são compatíveis.

Em python:

a = 3
b = 5

soma = a + b
print(soma)

antes de realizar a operação dentro da variável soma, o interpretador
precisa analisar se a e b são inteiros, e não outros tipos de 
variáveis que gerariam uma incompatibilidade, o que acarreta um
custo extra de processamento.

*/


