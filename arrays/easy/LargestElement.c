#include <stdio.h>
 
void LargestElement(int n, int array1[n]){
    int i;
    int Largest=array1[0];
    for(i=0;i<n;i++){
        if (array1[i]>Largest){
            Largest = array1[i];
        }
    }
    printf("Largest %d",Largest);
    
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
    LargestElement(n , array1 );
    return 0;
}