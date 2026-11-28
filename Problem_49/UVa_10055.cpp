#include<stdio.h>
int main(){
    long long a;
    long long b;
    while((scanf("%lld %lld",&a,&b)==2)){
        if(a>b){
            printf("%lld\n",a-b);
        }
        else{
            printf("%lld\n",b-a);
        }
    }
return 0;
}
