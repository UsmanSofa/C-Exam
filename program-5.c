#include<stdio.h>
int main(){
    for(int i=0;i<5;i++){
        int n =10 - i;
        for(int k=5;k>i;k--){
        printf(" ");
        }
        for(int j = 0; j <= i; j++){
            printf("%d", n);
            n++;
        }
        printf("\n");
}
    return 0;
}