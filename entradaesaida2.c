#include <stdio.h>

int main() {
    int idade;
    float altura;
    char opcao;
    char nome[20];

    printf ("Digite a sua idade:");
    scanf ("%d",&idade);
    printf("A idade é: %d\n", idade);

    printf("Digite a sua altura:");
    scanf("%f", &altura);
    printf("A altura é: %0.2f\n", altura);

    printf("Digite o seu nome: \n");
    scanf(" %s", nome);
    printf("O nome é: %s\n", nome);

     printf("Digite a opção: \n");
    scanf(" %s", &opcao);
    printf("A opção é: %s", &opcao);

}