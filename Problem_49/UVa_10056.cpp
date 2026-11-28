#include<stdio.h>
#include<math.h>
int main(){
    int s;
    scanf("%d",&s);
    int n;
    double p;
    int i;
    while(s--){
        scanf("%d %lf %d",&n,&p,&i);
        if(p==0){
            printf("0.0000\n");
        }
        else{
            double q = 1 - p;
            double answer = (p * pow(q, i-1)) / (1 - pow(q, n));

            printf("%.4f\n", answer);
    }
}
return 0;
}

//N	玩家總人數	int
//p	成功機率	double
//I	指定玩家編號	int
