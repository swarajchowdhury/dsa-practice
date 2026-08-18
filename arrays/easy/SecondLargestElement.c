#include <stdio.h>

void SecondLargestElement(){
    
}

int main(){
    int n;
    int i;
    printf("Enter the size of the array ");
    scanf("%d",&n);
    int array1[n];
    for(i=0;i<n;i++){
        scanf("%d",&array1[i]);
    }
    SecondLargestElement(array1 );
    return 0;
}