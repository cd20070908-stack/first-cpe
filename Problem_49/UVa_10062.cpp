#include <stdio.h>
#include <string.h>

int main(){
    char str[1001];
    int count[128];
    int first = 1;

    while(fgets(str, sizeof(str), stdin) != NULL){

        // 每次讀取新的一行，都要重新計數
        for(int i = 0; i < 128; i++){
            count[i] = 0;
        }

        // 統計每個字元出現的次數
        for(int i = 0; str[i] != '\0'; i++){
            if(str[i] != '\n' && str[i] != '\r'){
                count[(unsigned char)str[i]]++;
            }
        }

        // 不同測資之間空一行
        if(first == 0){
            printf("\n");
        }
        first = 0;

        // 次數由小到大，ASCII 由大到小
        for(int i = 1; i <= 1000; i++){
            for(int j = 127; j >= 32; j--){
                if(count[j] == i){
                    printf("%d %d\n", j, count[j]);
                }
            }
        }
    }

    return 0;
}
