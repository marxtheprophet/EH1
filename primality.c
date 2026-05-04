#include<stdio.h>
#include<stdlib.h>

int main(){

    int flag = 1;

    int n = 22;

    for (int i = 2;i*i<=n;i++){

        if(n%i==0){
            flag = 0;
        }
    }

    if (flag){
        printf("Prime\n");
    }
    else{
        printf("Not Prime\n");
    }
}