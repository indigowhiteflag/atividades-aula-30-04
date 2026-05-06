#include <stdio.h>

int main() {
    int v[6] = {101, 102, 103, 104, 105, 99};
    int i, j, key;
    int comparacoes = 0;

    for (i = 1; i < 6; i++) {
        key = v[i];
        j = i - 1;

        while (j >= 0) {
            comparacoes++; // contando o teste do "if"

            if (v[j] > key) {
                v[j + 1] = v[j];
                j--;
            } else {
                break; // para cedo quando não precisa mais comparar
            }
        }

        v[j + 1] = key;

        // só pra visualizar o processo
        printf("Passo %d: ", i);
        for (int k = 0; k < 6; k++) {
            printf("%d ", v[k]);
        }
        printf("\n");
    }

    printf("\nTotal de comparacoes: %d\n", comparacoes);

    return 0;
}