#include<stdio.h>

int main(){
    int a;
    printf("Enter a number: ");
    scanf("%d",&a);

    if(a!=0){
        printf("non Zero");
    }else{
        printf("Zero");
    }
    return 0;
}