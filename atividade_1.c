#include <stdio.h>

void somaCem(int *ptr) {
    *ptr += 100;
}

int main() {
    int a, b, c;
    int *p1, *p2, *p3;

    printf("Digite o valor para a variável 'a': ");
    scanf("%d", &a);
    printf("Digite o valor para a variável 'b': ");
    scanf("%d", &b);
    printf("Digite o valor para a variável 'c': ");
    scanf("%d", &c);

    p1 = &a;
    p2 = &b;
    p3 = &c;

    somaCem(p1);
    somaCem(p2);
    somaCem(p3);

    printf("Valor final de 'a': %d\n", a);
    printf("Valor final de 'b': %d\n", b);
    printf("Valor final de 'c': %d\n", c);

    return 0;
}
