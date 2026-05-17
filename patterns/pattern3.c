//Strivers
#include <stdio.h>

void pattern(int n){
    int i , j , k , l , m;
    for(i=0;i<n;i++){
        printf("\n");
        for(j=1;j<=i+1;j++){
            printf("%d",j);
        }
        for(k=0;k<n-i;k++){
            printf(" ");
        }
        for(l=0;l<n-i;l++){
            printf(" ");
        }
        for(m=j-1;m>0;m--){
            printf("%d",m);
        }
        
    }
}

int main(){
    int n=4;
    pattern(n);
}