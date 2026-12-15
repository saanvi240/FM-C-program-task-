#include <stdio.h>
int main(){
  int ch=0; 
  int w=0; 
  int l=0; 
  int n=0;
  char str[1000];
  printf("Enter a paragraph/sentence :  ");
  fgets(str,1000,stdin);
    for(int i=0;str[i] != '\0';i++){
      if(str[i] != ' ' && str[i] != '\t' && str[i] != '\n'){
        ch++;
      }if(str[i]=='\n'){
        l++;
      }if(str[i]==' ' || str[i]=='\t' || str[i]=='\n'){
       n=0;
      }else if(n==0){
        n=1; 
        w++;
      }
    }
    printf("Number of characters = %d \n",ch);
    printf("Number of words is = %d \n",w);
    printf("Number of lines = %d \n",l);
  return 0;
  }