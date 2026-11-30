#include "binSearch.h"
#include<stdio.h>
int binSearch(int a[], int low, int high, int key){
    if(low > high){
        printf("not found");
        return 1;
    }
    int mid = (low+high)/2;
    if(a[mid]==key){
        printf("found");
        return 0;
    }
    else if(key < a[mid]){
        binSearch(a, low, mid-1, key);
    }
    else{
        binSearch(a, mid+1,high, key);
    }
    return 0;
}