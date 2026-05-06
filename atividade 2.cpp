#include <stdio.h>

int main() {
    int v[6] = {500, 130, 880, 195, 290, 880};
    int i, j, min, temp;
    int contador_trocas = 0;

    for (i = 0; i < 5; i++) {
        min = i;

        for (j = i + 1; j < 6; j++) {
            if (v[j] < v[min]) {
                min = j;
            }
        }

        // só troca se o menor não for o próprio i
        if (min != i) {
            temp = v[i];
            v[i] = v[min];
            v[min] = temp;
            contador_trocas++;
        }
    }

    // vetor ordenado
    printf("Vetor ordenado: ");
    for (i = 0; i < 6; i++) {
        printf("%d ", v[i]);
    }

    printf("\nTotal de trocas: %d\n", contador_trocas);

    return 0;
}