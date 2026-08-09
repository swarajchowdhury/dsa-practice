#include <stdio.h>
int main(){
    int nums;
    int new_nums=0;
    printf("Enter the No. :");
    scanf("%d",&nums);
    while(nums!=0){
        int digit;
        digit=nums%10;
        new_nums = new_nums*10 + digit;
        nums=nums/10;
    }
    printf("%d",new_nums); 
    return 0;
}