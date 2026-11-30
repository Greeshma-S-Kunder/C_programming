#include<stdio.h>
#include "selection.h"

void selection(int a[], int n){
    for(int i = 0; i < n ;i++){
        int min = i;
        for(int j = i + 1; j < n ; j++){
            if(a[j] < a[min]){
                min = j;
            }
        }

        int temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
}

int main(){
    int a[] = {8, 3, 5, 2,1};
    selection(a, 5);
    for(int i = 0; i < 5; i++){
        printf("%d\t", a[i]);
    }
}