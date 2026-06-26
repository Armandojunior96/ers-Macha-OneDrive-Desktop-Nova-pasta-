#include<stdio.h>
int main(){

int N;
int X=0,Y=0;
int soma;
int impares=0;



scanf("%d", &N);

while (X<=N && Y<=N)
{
    scanf("%d", &X);
    scanf("%d", &Y);

    printf("%d %d",X,Y);
        X++;
        Y++;
        
        
}


return 0;

}