#include <stdio.h>
#include <stdlib.h>

void QuickSort(int vet[], int esq, int dir) {
    int i, j, meio, temp;
    i = esq;
    j = dir;
    meio = vet[(esq+dir)/2];

    do {

        while(vet[i] < meio) {
            i++;
        }

        while(meio < vet[j]) {
            j--;
        }

        if(i <= j) {
            temp = vet[i];
            vet[i] = vet[j];
            vet[j] = temp;
            i++;
            j--;
        }

    } while(i <= j);

    if(esq < j) {
        QuickSort(vet, esq, j);
    }

    if(i < dir) {
        QuickSort(vet, i, dir);
    }

}

void sortColors(int* nums, int numsSize) {
    QuickSort(nums, 0, numsSize - 1);
}

int main() {

    int vet[] = {2, 0, 2, 1, 1, 0};
    int tam = sizeof(vet) / sizeof(vet[0]);

    sortColors(vet, tam);

    for(int i = 0; i < tam; i++) {
        printf("%d ", vet[i]);
    }

    return 0;
}
