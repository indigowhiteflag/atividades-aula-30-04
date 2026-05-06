#include <stdio.h>

int comparacoes = 0;
int chamadas = 0;

int particao(int v[], int inicio, int fim) {
    int pivo = v[fim];
    int i = inicio - 1;
    int temp;

    for (int j = inicio; j < fim; j++) {
        comparacoes++; // contando o if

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

void quickSort(int v[], int inicio, int fim) {
    chamadas++; // conta TODAS as chamadas (inclusive as que não entram no if)

    if (inicio < fim) {
        int p = particao(v, inicio, fim);

        quickSort(v, inicio, p - 1);
        quickSort(v, p + 1, fim);
    }
}

int main() {
    int v[10] = {1,2,3,4,5,6,7,8,9,10};

    quickSort(v, 0, 9);

    printf("Comparacoes: %d\n", comparacoes);
    printf("Chamadas recursivas: %d\n", chamadas);

    return 0;
}

