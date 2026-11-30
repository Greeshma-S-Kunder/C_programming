#include<stdio.h>

void merge(int a[], int low, int mid, int high){
    int b[high-low+1];
    int h = low, j = mid+1,i = low;
    while(h <= mid && j <= high){
        if(a[h] < a[j]){
            b[i] = a[h];
            i++;
            h++;
        }
        else{
            b[i] = a[j];
            i++;
            j++;
        }
    }
    if(h > mid){
        for( int k = j; k <=high ; k++){
            b[i] = a[k];
            i++;
        }
    }
    else{
        for( int k = h; k <=mid ; k++){
            b[i] = a[k];
            i++;
        }
    }

    for(i = low; i <= high; i++){
        a[i] = b[i];
    }
    
}


void mergeSort(int a[], int low, int high){
    if(low < high){
        int mid = (low+high)/2;
        mergeSort(a, low, mid);
        mergeSort(a, mid+1, high);
        merge(a, low, mid, high);
    }

}
