//Strivers
#include <stdio.h>
int main(){
    int i , j , k , l ;
    int n=5;
    for(i=0;i<=n;i++){
        printf("\n");
        for(j=0;j<=n-i;j++){
            printf(" ");
        }
        for(k=0;k<=i;k++){
            printf("*");
        }
        for(l=0;l<=i-1;l++){
            printf("*");
        }
    }
    for(i=0;i<=n;i++){
        printf("\n");
        for(j=0;j<=i;j++){
            printf(" ");
        }
        for(k=0;k<=n-i;k++){
            printf("*");
        }
        for(l=0;l<=n-i-1;l++){
            printf("*");
        }
    }
    return 0;
}