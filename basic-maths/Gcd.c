#include <stdio.h>
int main(){
    int num1;
    int num2;
    printf("Enter the Two Nos. :");
    scanf("%d %d" ,&num1 , &num2);
    while(num1>0 && num2>0){
        if (num1>num2){
            num1=num1%num2;
        }
        else {
            num2=num2%num1;
        }
    } 
    if (num1==0){
        printf("GCD %d",num2);
    }
    else {
        printf("GCD %d",num1);
    }
    return 0;
}