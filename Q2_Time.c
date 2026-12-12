#include<stdio.h>
int main(){
    int t;
    printf("Enter a time duration in seconds");
    scanf("%d",&t);
    int h, m, s;
    h = t/3600;
    m = (t%3600)/60;
    s = (t%3600)%60;
    printf("%d hours ",h);
    printf("%d minutes ",m);
    printf("%d seconds ",s);
    return 0;
}
