#include <stdio.h>
#include <string.h>

int gcd(int a, int b){
    while(b != 0){
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int binary_to_decimal(char a[]){
    int num = 0;

    for(int i = 0; i < strlen(a); i++){
        num = num * 2 + (a[i] - '0');
    }

    return num;
}

int main(){
    int t;
    scanf("%d", &t);

    for(int i = 1; i <= t; i++){
        char a[35], b[35];

        scanf("%s", a);
        scanf("%s", b);

        int num1 = binary_to_decimal(a);
        int num2 = binary_to_decimal(b);

        int result = gcd(num1, num2);

        printf("Pair #%d: ", i);

        if(result > 1){
            printf("All you need is love!\n");
        }
        else{
            printf("Love is not all you need!\n");
        }
    }

    return 0;
}
