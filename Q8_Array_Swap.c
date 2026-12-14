#include<stdio.h>
int main(){
    int n; 
    printf("Enter array size ");
    scanf("%d",&n);
     int arr[n];
    for(int j=0;j<n;j++){
        printf("Enter arr[%d]",j);
        scanf("%d",&*(arr+j));
    }
    printf("Array to swap :- \n");
    for(int k=0;k<n;k++){
        printf("%d \t",*(arr+k));
    }
    int t;
    for(int i=0;i<(n-1);i=i+2){
        t=*(arr+i);
        *(arr+i)=*(arr+i+1);
        *(arr+i+1)=t;
    }
    printf("\n");
    printf("Swapped :- \n");
    for(int i=0;i<n;i++){
       printf("%d \t",*(arr+i));
    }
         return 0;
    }
    