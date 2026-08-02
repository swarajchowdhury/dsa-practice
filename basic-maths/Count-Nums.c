#include <stdio.h>
int main(){
    int nums;
    int count=0;
    printf("Enter the No. :");
    scanf("%d",&nums);
    while(nums>0){
        count=count+1;
        nums=nums/10;
    }
    printf("%d",count);
    return 0;
}