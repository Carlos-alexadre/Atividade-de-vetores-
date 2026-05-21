#include <stdio.h>
#include <stdlib.h>

int main() {

    int v1[10];
    int v2[10];
    int i;

    
    for(i = 0; i < 10; i++) {
        printf("Digite um numero: ");
        scanf("%d", &v1[i]);
    }
    
    for(i = 0; i < 10; i++) {
        v2[i] = v1[9 - i];
    }

    
    printf("\nVetor invertido:\n");

    for(i = 0; i < 10; i++) {
        printf("%d ", v2[i]);
    }

    printf("\n");

    system("pause");
    return 0;
}