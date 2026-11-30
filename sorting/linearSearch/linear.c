#include<stdio.h>
#include "linear.h"

int linear_search(int a[], int n , int key){
    for( int i = 0 ; i < n ; i++){
        if(key == a[i]){
            printf("\nfound");
            return 0;
        }
    }
    printf("Not found");
    return 1;
}

int main(){
    int a[] = {23, 34, 4, 1, 3};
    linear_search(a, 5,4 );
    return 0;
}