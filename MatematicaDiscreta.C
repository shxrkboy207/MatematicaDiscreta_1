#include <stdio.h>
//função para calcular a exponenciação modular
int exponencialModular(int base, int exponente, int modulo) {
    int resultado = 1;

    base = base % modulo;

    while (exponente > 0) {
        if (exponente % 2 == 1) {
            resultado = (resultado * base) % modulo;
        }

        exponente /= 2; // 
        base = (base * base) % modulo;
    }

    return resultado;
}
//função principal
int main() {
    int base, exponente, modulo;

    printf("Digite a base: ");
    scanf("%d", &base);

    printf("Digite o expoente: ");
    scanf("%d", &exponente);

    printf("Digite o modulo: ");
    scanf("%d", &modulo);

    int resultado = exponencialModular(base, exponente, modulo);

    printf("Resultado: %d\n", resultado);

    return 0;
}