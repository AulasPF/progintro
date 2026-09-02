/*
    Programa de exemplo para demonstrar a entrada e saída de dados em C.
*/

#include <stdio.h>

int main() {
    char nome[50];

    printf("Escreva o seu nome: ");
    scanf("%49s", nome); // Lê o nome do utilizador

    printf("Olá, %s! A viagem em Programação começa aqui!\n", nome);

    return 0;
}