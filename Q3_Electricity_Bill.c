#include<stdio.h>
int main(){
    int u;
    printf("Enter units used");
    scanf("%d",&u);
    int c;
    if(u>=0 && u<=100){
        c = u*5;
    }else if(u>100 && u<=300){
        c=(100*5)+((u-100)*8);
    }else if(u>300){
        c=(100*5)+(200*8)+((u-300)*10);
    }else{
        c=0;
    }
    if(c==0){
        printf("No bill");
    }else{
        printf("The total bill is rupees %d \n",c);
    }
    return 0;
}
