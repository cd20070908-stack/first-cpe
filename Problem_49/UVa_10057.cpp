#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b){
    return (*(int *)a - *(int *)b);   //比較兩個整數的大小
}

int main(){
    int n;

    while(scanf("%d", &n) != EOF){
        int a[1000000];

        for(int i = 0; i < n; i++){
            scanf("%d", &a[i]);
        }

        qsort(a, n, sizeof(int), compare);   //幫我把 a 裡面的 n 個整數排序，然後按照 compare 的規則比較大小

        int m1 = a[(n - 1) / 2];
        int m2 = a[n / 2];

        int count = 0;

        for(int i = 0; i < n; i++){
            if(a[i] >= m1 && a[i] <= m2){
                count++;
            }
        }

        int ways = m2 - m1 + 1;

        printf("%d %d %d\n", m1, count, ways);
    }

    return 0;
}
