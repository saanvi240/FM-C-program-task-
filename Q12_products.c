#include<stdio.h>
struct Product{
    int id;
    char name[100];
    float price;
    int quantity;
};
int main(){
    int n;
    printf("Enter the number of products: ");
    scanf("%d", &n);
    struct Product prod[n];
    for(int i=0;i<n;i++){
        printf("Enter product %d details:\n", i+1);
        printf("ID: ");
        scanf("%d", &prod[i].id);
        printf("Name: ");
        scanf("%s", prod[i].name);
        printf("Price: ");
        scanf("%f", &prod[i].price);
        printf("Quantity: ");
        scanf("%d", &prod[i].quantity);
    }
    for(int i=0;i<n;i++){
        printf("Product %d details:\n", i+1);
        printf("ID: %d\n", prod[i].id);
        printf("Name: %s\n", prod[i].name);
        printf("Price: %f\n", prod[i].price);
        printf("Quantity: %d\n", prod[i].quantity);
    }
    for(int i=0;i<n;i++){
        float inventory = prod[i].price * prod[i].quantity;
        printf("Total value of product %d: %f\n", i+1, inventory);
    }
    int max = prod[0].quantity;
    for(int i=1;i<n;i++){
        if(prod[i].quantity > max){
            max = prod[i].quantity;
        }
    }
    printf("Maximum quantity in stock: %d\n", max);
    for(int i=0;i<n;i++){
        if(prod[i].quantity == max){
            printf("ID: %d \n Name: %s \nPrice: %f \n Quantity: %d\n", prod[i].id, prod[i].name, prod[i].price, prod[i].quantity);
        }
    }
    int maxprice = prod[0].price;
    for(int i=1;i<n;i++){   
        if(prod[i].price > maxprice){
            maxprice = prod[i].price;
        }
    }
    printf("Maximum price in stock:- \n");
    for(int i=0;i<n;i++){
        if(prod[i].price == maxprice){
            printf("ID: %d \n Name: %s \nPrice: %f \n Quantity: %d\n", prod[i].id, prod[i].name, prod[i].price, prod[i].quantity);
        }
    }
    return 0;
}