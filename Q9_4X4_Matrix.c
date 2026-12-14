#include<stdio.h>
int sum(int arr[4][4]);
int sumd1(int arr[4][4]);
int sumd2(int arr[4][4]);
int main(){
    int arr[4][4];
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
         printf("Enter element [%d][%d]",i,j);
         scanf("%d",&arr[i][j]);
        }
    }
    printf("The 4X4 matrix :- \n");
    for(int k=0;k<4;k++){
        for(int l=0;l<4;l++){
            printf("%d \t",arr[k][l]);
        }
        printf("\n");
    }
    printf("Sum of all the elements = %d \n",sum(arr));
    printf("Sum of all diagonal 1 elements = %d \n",sumd1(arr));
    printf("Sum of all elements of digonal 2 = %d \n",sumd2(arr));
       return 0;
}
int sum(int arr[4][4]){
    int sum=0; 
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            sum=sum+arr[i][j];
        }
    }
    return sum;
}
int sumd1(int arr[4][4]){
    int sumd1=0;
    for(int i=0;i<4;i++){
        sumd1=sumd1+arr[i][i];
    }
    return sumd1;
}
int sumd2(int arr[4][4]){
    int sumd2=0; 
    for(int i=0;i<4;i++){
            sumd2=sumd2+arr[i][3-i];
        }
        return sumd2; 
    }
