#include <stdio.h>

int main() {
    int a, b;

    printf("Digite o valor da variável a: ");
    scanf("%d", &a);
    printf("Digite o valor da variável b: ");
    scanf("%d", &b);

    if (&a > &b) {
        printf("Endereço da variável a: %p\n", (void *)&a);
        printf("Conteúdo da variável a: %d\n", a);
    } else {
        printf("Endereço da variável b: %p\n", (void *)&b);
        printf("Conteúdo da variável b: %d\n", b);
    }

    return 0;
}
