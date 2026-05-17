//Strivers
#include <stdio.h>
int main(){
    int i , j , k , l ;
    int n=5;
    int start=1;
    for(i=0;i<n;i++){
        printf("\n");
         if (j%2==0){
            start=1;
        }
        else {
           start=0;
        }
        for(j=0;j<=i;j++){
            printf("%d",start);
            start = 1 - start;
        }       
    }
    return 0;
}
