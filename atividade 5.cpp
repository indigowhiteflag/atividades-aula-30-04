#include <stdio.h>

void merge(int a[], int n1, int b[], int n2, int c[]) {
    int i = 0, j = 0, k = 0;

    // enquanto ainda tem elementos nos dois vetores
    while (i < n1 && j < n2) {
        if (a[i] <= b[j]) {
            c[k++] = a[i++];
        } else {
            c[k++] = b[j++];
        }
    }

    // copia o restante do vetor a (se sobrar)
    while (i < n1) {
        c[k++] = a[i++];
    }

    // copia o restante do vetor b (se sobrar)
    while (j < n2) {
        c[k++] = b[j++];
    }
}

int main() {
    int norte[3] = {20, 40, 60};
    int sul[4] = {10, 30, 50, 70};
    int resultado[7];

    merge(norte, 3, sul, 4, resultado);

    printf("Vetor mesclado: ");
    for (int i = 0; i < 7; i++) {
        printf("%d ", resultado[i]);
    }

    return 0;
}