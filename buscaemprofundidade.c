#include <stdio.h>

int matriz[5][5]= {{0, 1, 0, 1, 0},
            {1, 0, 1, 0, 0},
            {0, 1, 0, 0, 1},
            {1, 0, 0, 0, 1},
            {0, 0, 1, 1, 0}};
int i, j;


void buscaporprofundidade(int matriz[5][5], int vertice, int visitado[5]){
        visitado[vertice]=1;
         printf("Visitando o vértice %d.\n", vertice);
    for (int i = 0; i < 5; i++){
         if (matriz[vertice][i] == 1 && visitado[i] == 0){
            buscaporprofundidade(matriz, i, visitado);  
            }
        }
    }

int main(){
    int vertice = 0;
    int visitado[5] = {0};
    printf("Busca em Profundidade:\n");
    buscaporprofundidade(matriz, vertice, visitado);
    }