#include "merge.h"
#include<stdio.h>
int main(){
    int a[] ={2, 3, 4, 78, 9};
    mergeSort(a, 0, 4);
    for(int i = 0; i < 5; i++){
        printf("%d\t", a[i]);
    }
    return 0;
}