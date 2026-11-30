#include "bubble.h"
#include <stdio.h>

void bubble(int a[], int n){
    for(int i = 0 ; i < n ; i++){
        for(int j = i+1; j < n ; j++){
            if(a[i] > a[j]){
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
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