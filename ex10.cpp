#include <stdio.h>

// -------- Insertion Sort --------
void insertionSort(int v[], int n) {
    int i, j, atual;

    for (i = 1; i < n; i++) {
        atual = v[i];
        j = i - 1;

        while (j >= 0 && v[j] > atual) {
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = atual;
    }
}

// -------- Partição Quick Sort --------
int particao(int v[], int inicio, int fim) {
    int pivo = v[fim];
    int i = inicio - 1;

    for (int j = inicio; j < fim; j++) {
        if (v[j] < pivo) {
            i++;
            int temp = v[i];
            v[i] = v[j];
            v[j] = temp;
        }
    }

    int temp = v[i + 1];
    v[i + 1] = v[fim];
    v[fim] = temp;

    return i + 1;
}

// -------- Quick Sort --------
void quickSort(int v[], int inicio, int fim) {
    if (inicio < fim) {
        int p = particao(v, inicio, fim);

        quickSort(v, inicio, p - 1);
        quickSort(v, p + 1, fim);
    }
}

// -------- Super Sort --------
void super_sort(int v[], int n) {
    if (n < 10) {
        printf("Usando Insertion Sort\n");
        insertionSort(v, n);
    } else {
        printf("Usando Quick Sort\n");
        quickSort(v, 0, n - 1);
    }
}

// -------- Impressão --------
void imprimir(int v[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
}

// -------- Main (testes) --------
int main() {
    int v1[8]  = {44, 21, 98, 12, 55, 73, 31, 8};
    int v2[15] = {50, 20, 70, 10, 90, 30, 60, 80, 40, 100, 5, 15, 25, 35, 45};

    printf("Vetor 1 (8 elementos):\n");
    super_sort(v1, 8);
    imprimir(v1, 8);

    printf("\nVetor 2 (15 elementos):\n");
    super_sort(v2, 15);
    imprimir(v2, 15);

    return 0;
}
