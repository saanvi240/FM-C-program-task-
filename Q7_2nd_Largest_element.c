#include<stdio.h>
int max(int *arr);
int main(){
    int arr[5]={0,11,35,1,5};
    printf("%d is the 2nd largest element \n",max(arr));
         return 0;
    }
    int max(int *arr){
        int max = *arr;
        for(int i=0;i<5;i++){
            if(*(arr+i)>max){
                max = *(arr+i);
            }
        }
        int max2=*arr;
        for(int j=0;j<5;j++){
            if(*(arr+j)>max2 && *(arr+j)<max){
                max2= *(arr+j);
            }
        }
      return max2; 
    }
      
