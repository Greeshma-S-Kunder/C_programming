#include "bubble.h"
#include <stdio.h>

void bubble(int a[], int n){
    for(int i = 0; i < n-1; i++){
        for(int j = 0; j < n-i-1; j++){
            if(a[j] > a[j+1]){
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
}

int main(){
    int a[] = {8, 3, 5, 2, 1};

    bubble(a, 5);

    for(int i = 0; i < 5; i++){
        printf("%d\t", a[i]);
    }

    return 0;
}