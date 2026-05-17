//Strivers
#include <stdio.h>

int min(int a, int b) {
    if (a < b) {
        return a;
    } else {
        return b;
    }
}

void pattern(int n){
    int i , j ;
    for (i=0;i<=2*n-2;i++){
        printf("\n");
        for(j=0;j<=2*n-2;j++){
            int top = i;
            int bottom = j;
            int left = (2*n-2)-j ;
            int right = (2*n-2)-i ;
            int value = min(min(top,bottom),min(left,right));
            printf("%d", 4-value);
        }
    }

}

int main(){
    int n=4;
    pattern(n);
}