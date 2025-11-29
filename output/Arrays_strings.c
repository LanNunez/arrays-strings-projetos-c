#include <stdio.h>
#include <string.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int numeros[5] = {10, 20, 30, 40, 50};
    char nome[20];

    printf("Digite seu nome: ");
    scanf("%s", nome);

    printf("Primeiro número do array: %d\n", numeros[0]);

    printf("Seu nome tem %lu letras.\n", strlen(nome));

    printf("Todos os números do array:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", numeros[i]);
    }

    return 0;
}