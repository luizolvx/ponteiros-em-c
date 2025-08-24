#include <stdio.h>

int main() {
    float vetorFloat[10];
    double vetorDouble[10];

    printf("Endereços das posicoes do vetor de float:\n");
    for (int i = 0; i < 10; i++) {
        printf("Posicao %d: %p\n", i, (void *)&vetorFloat[i]);
    }

    printf("\nEnderecos das posicoes do vetor de double:\n");
    for (int i = 0; i < 10; i++) {
        printf("Posicao %d: %p\n", i, (void *)&vetorDouble[i]);
    }

    return 0;
}
