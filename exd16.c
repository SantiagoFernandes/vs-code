#include <stdio.h>

   int main() {
    
    int matriz[3][4];
    int vetor[3];
    int somaTotal = 0;
    int i, j;

    
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            printf("Digite um valor: ");
            scanf("%d", &matriz[i][j]);
        }
    }

   
    for (i = 0; i < 3; i++) {
        vetor[i] = 0;
        for (j = 0; j < 4; j++) {
            vetor[i] = vetor[i] + matriz[i][j];
        }
    }

    for (i = 0; i < 3; i++) {
        somaTotal = somaTotal + vetor[i];
    }


 printf("\nSoma das linhas:\n");
    for (i = 0; i < 3; i++) {
        printf("%d\n", vetor[i]);
    }

    printf("\nSoma total: %d\n", somaTotal);

    return 0;
}