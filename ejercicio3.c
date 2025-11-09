#include <stdio.h>

void intercambiar(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int* encontrarMinimo(int *inicio, int *fin) {
    int *minPtr = inicio;
    int *actual = inicio + 1;
    
    while (actual <= fin) {
        if (*actual < *minPtr) {
            minPtr = actual;
        }
        actual++;
    }
    
    return minPtr;
}

void ordenarRecursivo(int *inicio, int *fin) {
    if (inicio >= fin) {
        return;
    }
    
    int *minPtr = encontrarMinimo(inicio, fin);
    
    intercambiar(inicio, minPtr);
    
    ordenarRecursivo(inicio + 1, fin);
}

void imprimirArreglo(int *arr, int n) {
    printf("[");
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("]\n");
}

int main() {
    int arr1[] = {64, 25, 12, 22, 11};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    
    printf("Ejemplo 1:\n");
    printf("Arreglo original: ");
    imprimirArreglo(arr1, n1);
    
    ordenarRecursivo(arr1, arr1 + n1 - 1);
    
    printf("Arreglo ordenado: ");
    imprimirArreglo(arr1, n1);
    
    printf("\nEjemplo 2:\n");
    int arr2[] = {5, 2, 9, 1, 7, 6, 3};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    
    printf("Arreglo original: ");
    imprimirArreglo(arr2, n2);
    
    ordenarRecursivo(arr2, arr2 + n2 - 1);
    
    printf("Arreglo ordenado: ");
    imprimirArreglo(arr2, n2);
    
    printf("\nEjemplo 3:\n");
    int arr3[] = {-5, 10, -3, 0, 8, -1};
    int n3 = sizeof(arr3) / sizeof(arr3[0]);
    
    printf("Arreglo original: ");
    imprimirArreglo(arr3, n3);
    
    ordenarRecursivo(arr3, arr3 + n3 - 1);
    
    printf("Arreglo ordenado: ");
    imprimirArreglo(arr3, n3);
    
    return 0;
}
