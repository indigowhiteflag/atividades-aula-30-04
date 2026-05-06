#include <stdio.h>

int main() {
    int v[5] = {82, 45, 12, 78, 23};
    int i, j, temp;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4 - i; j++) {
            if (v[j] > v[j + 1]) {
                temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;
            }
        }

        // imprime o vetor após cada passada do laço externo
        printf("Passo %d: ", i + 1);
        for (int k = 0; k < 5; k++) {
            printf("%d ", v[k]);
        }
        printf("\n");
    }

    return 0;
}