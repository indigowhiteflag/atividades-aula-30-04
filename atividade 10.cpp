#include <stdio.h>

// Insertion Sort
void insertionSort(int v[], int n) {
    for (int i = 1; i < n; i++) {
        int key = v[i];
        int j = i - 1;

        while (j >= 0 && v[j] > key) {
            v[j + 1] = v[j];
            j--;
        }

        v[j + 1] = key;
    }
}

// Partição (Lomuto)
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

    temp = v[i + 1];
    v[i + 1] = v[fim];
    v[fim] = temp;

    return i + 1;
}

// Quick Sort
void quickSort(int v[], int inicio, int fim) {
    if (inicio < fim) {
        int p = particao(v, inicio, fim);
        quickSort(v, inicio, p - 1);
        quickSort(v, p + 1, fim);
    }
}

// Super Sort (decisor)
void super_sort(int v[], int tamanho) {
    if (tamanho < 10) {
        insertionSort(v, tamanho);
    } else {
        quickSort(v, 0, tamanho - 1);
    }
}

int main() {
    int v[] = {44, 21, 98, 12, 55, 73, 31, 8};
    int n = sizeof(v) / sizeof(v[0]);

    super_sort(v, n);

    printf("Vetor ordenado: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }

    return 0;
}