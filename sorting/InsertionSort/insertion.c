#include "insertion.h"
#include<stdio.h>

int *insertion_sort(int a[], int n){
    int key, j;
    for(int i = 0; i< n; i++){
        key = a[i];
        j = i - 1;
        while(j >= 0 && a[j] > key){
            a[j+1] = a[j];
            j--;
        }
        a[j+1] = key;
    }

    return a;
}

int main(){
    int a[] = {2, 8, 3, 4, 90, 7, 1, 5};
    insertion_sort(a, 8);
    for(int i = 0; i < 8; i++){
        printf("%d\t", a[i]);
    }
    return 0;
}