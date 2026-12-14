#include<stdio.h>
int check(int arr[], int n);
int main(){
    int arr[10]={1,10,3,3,2,5,2,6,14,1};
    printf("Given array :- \n");
    for(int j=0;j<10;j++){
        printf("%d \t",arr[j]);
    }
    printf("\n");
    int n = check (arr,10); 
    printf("Array without duplicates :- \n");
    for(int i = 0; i<n ; i++){
        printf("%d \t",arr[i]);
    }
       return 0;
}
int check(int arr[], int n){
    for(int i=1; i<n; i++){
            for(int j=i+1;j<n;j++){
                if(arr[i]==arr[j]){
                  for(int p=j;p<n-1;p++){
                    arr[p]=arr[p+1];
                  }
                  j--;
                n--;
                }
            }
        }
        return n;
    }

