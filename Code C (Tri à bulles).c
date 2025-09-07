#include <stdio.h>

int main() {
    int n, i, j, tmp;

    printf("Entrer la taille du tableau : ");
    scanf("%d", &n);

    int t[n]; 

    for (i = 0; i < n; i++) {
        printf("Entrer l'élément %d : ", i + 1);
        scanf("%d", &t[i]);
    }

    printf("\nTableau avant tri : ");
    for (i = 0; i < n; i++) {
        printf("%d ", t[i]);
    }


    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (t[j] > t[j + 1]) {
                tmp = t[j];
                t[j] = t[j + 1];
                t[j + 1] = tmp;
            }
        }
    }

    
    printf("\nTableau après tri : ");
    for (i = 0; i < n; i++) {
        printf("%d ", t[i]);
    }

    printf("\n");

    return 0;
}
