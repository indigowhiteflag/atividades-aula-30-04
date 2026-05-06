#include <stdio.h>

// função de partição (igual ao exercício anterior)
int particao(int v[], int inicio, int fim) {
    int pivo = v[fim];
    int i = inicio - 1;
    int temp;

    for (int j = inicio; j < fim; j++) {
        if (v[j] < pivo) {
            i++;
            temp = v[i];
            v[i] = v[j];
            v[j] = temp;
        }
    }

    // coloca o pivô na posição correta
    temp = v[i + 1];
    v[i + 1] = v[fim];
    v[fim] = temp;

    return i + 1; // posição final do pivô
}

// Quick Sort recursivo
void quickSort(int v[], int inicio, int fim) {
    if (inicio < fim) {
        int p = particao(v, inicio, fim);

        quickSort(v, inicio, p - 1);
        quickSort(v, p + 1, fim);
    }
}

int main() {
    int v[7] = {4321, 1111, 9999, 3333, 7777, 2222, 5555};

    quickSort(v, 0, 6);

    printf("Vetor ordenado: ");
    for (int i = 0; i < 7; i++) {
        printf("%d ", v[i]);
    }

    return 0;
}