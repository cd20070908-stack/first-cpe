#include <stdio.h>
#include <string.h>

int main(){
    char a[1000];

    while(scanf("%s", a) != EOF){

        int sum = 0;
        int max = 0;

        for(int i = 0; i < strlen(a); i++){

            int value;

            if(a[i] >= '0' && a[i] <= '9'){
                value = a[i] - '0';
            }
            else if(a[i] >= 'A' && a[i] <= 'Z'){
                value = a[i] - 'A' + 10;
            }
            else{
                value = a[i] - 'a' + 36;
            }

            sum += value;

            if(value > max){
                max = value;
            }
        }

        int base = max + 1;

        if(base < 2){
            base = 2;
        }

        while(base <= 36 && sum % (base - 1) != 0){
            base++;
        }

        if(base <= 36){
            printf("%d\n", base);
        }
        else{
            printf("such number is impossible!\n");
        }
    }

    return 0;
}
