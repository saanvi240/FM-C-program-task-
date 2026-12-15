#include<stdio.h>
int main(){
        int pass=78986;
        int in;
        for(int i=1;i<=3;i++){
            printf("Enter password : \n");
            scanf("%d",&in);
            if(in==pass){
                printf("Login successful ! \n");
                break;
            }else{
                printf("Incorrect Password ! \n");
                printf("Attempt %d/3 \n",i);
            }
        }
        if(in != pass){
            printf("Account Locked ! \n");
        }
         return 0;
    }
    