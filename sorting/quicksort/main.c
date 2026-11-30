#include<stdio.h>
#include "quicksort.h"
int main(){
    int a[] = {2, 4, 3, 5, 78, 32};
    quicksort(a, 0, 5);
    for(int i = 0 ; i < 6; i++){
        printf("%d\t", a[i]);
    }
}