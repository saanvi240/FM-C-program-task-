#include<stdio.h>
void eo(int n);
void prime(int n);
int main(){
    int n; 
    printf("Enter a number");
    scanf("%d", &n);
    eo(n);
    prime(n);
    return 0;
}
void eo(int n){
    if( n%2 == 0){
        printf("%d is an even number \n",n);
    }else{
        printf("%d is an odd number \n",n);
    }
}

void prime(int n){
    int p; 
    if(n<=1){
        printf("%d is not a prime number \n",n);
    }else{
        for(int i=2;i<=n/i;i++){
            if(n%i == 0){
                p = 0;
            }else{
                p = 1;
            }
        }
    }
    if(p==0){
        printf("%d is not a prime number \n",n);
    }else{
        printf("%d is a prime number \n",n);
    }
}