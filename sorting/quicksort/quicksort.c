#include "quicksort.h"


int partition(int a[], int low, int high){
    int l = low;
    int h = high;
    int pivot = a[low];

    while(l < h){
        while(a[l] < pivot && l < high){
            l++;
        }
        while(a[h] > pivot){
            h--;
        }
        if(l<h){
            int t = a[l];
            a[l] = a[h];
            a[h] = t;
        }
    }
    int t = pivot;
    pivot = a[h];
    a[h] = t;

    return h;
}

void quicksort(int a[], int low, int high){
    if(low < high){
        int j = partition(a, low, high);
        quicksort(a, low, j-1);
        quicksort(a, j+1, high);
    }
}
