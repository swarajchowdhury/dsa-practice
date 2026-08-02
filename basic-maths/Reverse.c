#include <stdio.h>
int main(){
    int nums;
    int count=0;
    int new_nums=0;
    printf("Enter the No. :");
    scanf("%d",&nums);
    while(nums>0){
        new_nums = new_nums*10 + nums%10;
        nums=nums/10;
    }
    printf("%d",new_nums); 
    return 0;
}