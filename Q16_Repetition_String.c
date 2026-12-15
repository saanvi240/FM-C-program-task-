#include<stdio.h>
void Str(char ip[], char op[], int i, int o );
int main(){
        char ip[100];
        char op[100];
        printf("Enter string : ");
        scanf("%s",ip);
        printf("\n");
        Str(ip,op,0,0);
        printf("After alteration : %s",op);

         return 0;
    }
void Str(char ip[], char op[], int i, int o){
    if(ip[i]=='\0'){
        op[o]='\0';
        return;
    }
    char a = ip[i];
    int c = 0;
    while(ip[i+c]==a){
        c++;
    } 
    op[o]=a;
    op[o+1]=c+'0';

    Str(ip,op,i+c,o+2);
}
    