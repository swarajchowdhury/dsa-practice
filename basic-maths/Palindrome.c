#include <stdio.h> //set a condition that -ve not palindrome
int main(){
    int nums;
    int new_nums=0;
    printf("Enter the No. :"); 
    scanf("%d",&nums);
    int temp;
    temp=nums;     
    while(nums>0){
        new_nums = new_nums*10 + nums%10;
        nums=nums/10;
    }
    if (new_nums==temp){
        printf("Palindrome");
    } 
    else {
        printf("Not a Palindrome");
    }
    return 0;
}