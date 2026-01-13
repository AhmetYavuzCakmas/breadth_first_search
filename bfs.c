#define N 10
#include <stdbool.h>
#include <stdio.h>

bool ziyaret[N];

void BFS(int dizi[][N], int root){
    enqueue(root);
    ziyaret[root] = true;

    while(bosmu() == false){
        root = front();
        printf("%d ", root);
        dequeue();

        for(int i = 0; i < N; i++){
            if(dizi[root][i] == 1 && ziyaret[i] == false){
                ziyaret[i] = true;
                enqueue(i);
            }
        }
    }
}
