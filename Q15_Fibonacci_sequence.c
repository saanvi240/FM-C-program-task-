#include<stdio.h>
int fib(int n);
int main(){
    int n;
    printf("Enter the nth term to be found in the fibonacci sequnce");
    scanf("%d",&n);
    int j = fib(n);
    printf("The %dth term of the sequence is %d \n",n,j);
    return 0;
}
int fib(int n){
    int f;
    if(n==1){
       return 0;
    }if(n==2){
        return 1;
    }
    int fNm1 = fib(n-1);
    int fNm2 = fib(n-2);
    f = fNm1+fNm2;
    return f;
}