#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int M, N;
    int a[20][20];
    int pool[101];
    int i, j, idx = 0;

    scanf("%d %d", &M, &N);
    if(M < 2 && N > 20){
        return 0;
    }

    srand(time(NULL));

   
    for(i = 0; i < 101; i++){
        pool[i] = 100 + i;
    }

    
    for(i = 100; i > 0; i--){
        int j = rand() % (i + 1);
        int temp = pool[i];
        pool[i] = pool[j];
        pool[j] = temp;
    }

  
    for(i = 0; i < M; i++){
        for(j = 0; j < N; j++){
            a[i][j] = pool[idx++];
        }
    }

    
    for(i = 0; i < M; i++){
        for(j = 0; j < N; j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}
