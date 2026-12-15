#include<stdio.h>
#include<string.h>
void scramble(char str[100]);
void voc(char str[100]);
int main(){
    char str[100];
    printf("Enter a word : \n");
    scanf("%s",str);
    scramble(str);
    voc(str);
         return 0;
    }
    void scramble(char str[100]){
    int l = strlen(str);
    int n = str[0]+l;
    for(int i=0;i<l;i++){
        n=n*5+3;
        int q = n;
        while(q>=l){
            q=q-l;
        }
        char t = str[i];
        str[i]=str[q];
        str[q]=t;
    }
    printf("Scrambled word = %s \n",str);
    }
    void voc(char str[100]){
        int v=0;
        int c=0;
      for(int i=0;str[i] != '\0';i++){
        if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u'){
          v++;
        }else{
            c++;
        }
      }
      printf("Number of vowels = %d \n",v);
      printf("Number of consonants = %d",c); 
    }
