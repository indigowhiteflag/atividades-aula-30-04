#include <stdio.h>

void bubbleSort(int v[], int n, int *comp, int *trocas) {
    int i, j, temp;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            (*comp)++; // comparação do if

            if (v[j] > v[j + 1]) {
                temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;
                (*trocas)++;
            }
        }
    }
}

void selectionSort(int v[], int n, int *comp, int *trocas) {
    int i, j, min, temp;

    for (i = 0; i < n - 1; i++) {
        min = i;

        for (j = i + 1; j < n; j++) {
            (*comp)++; // comparação do if

            if (v[j] < v[min]) {
                min = j;
            }
        }

        if (min != i) {
            temp = v[i];
            v[i] = v[min];
            v[min] = temp;
            (*trocas)++;
        }
    }
}

int main() {
    int original[9] = {9,8,7,6,5,4,3,2,1};
    int v1[9], v2[9];
    int i;

    // copiar vetor original
    for (i = 0; i < 9; i++) {
        v1[i] = original[i];
        v2[i] = original[i];
    }

    int comp_bubble = 0, trocas_bubble = 0;
    int comp_selection = 0, trocas_selection = 0;

    bubbleSort(v1, 9, &comp_bubble, &trocas_bubble);
    selectionSort(v2, 9, &comp_selection, &trocas_selection);

    printf("Bubble Sort:\n");
    printf("Comparacoes: %d\n", comp_bubble);
    printf("Trocas: %d\n\n", trocas_bubble);

    printf("Selection Sort:\n");
    printf("Comparacoes: %d\n", comp_selection);
    printf("Trocas: %d\n", trocas_selection);

    return 0;
}