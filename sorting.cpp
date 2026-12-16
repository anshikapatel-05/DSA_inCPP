#include <iostream>
using namespace std ;

void Bubblesort(int arr[] , int n){
    for(int i=0 ; i<n-1 ; i++){
        bool isSwap = false ;
        for(int j=0 ; j<n-i-1 ; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                isSwap = true;
            }
        }
        if(!isSwap){//matlab true if array already sorted
            return ;
        }
    }
}

void Selectionsort(int arr2[] , int m){ //O(n^2)
    for(int i=0 ; i<m-1 ; i++){
        int smallestindex = i;
            for(int j=i+1 ; j<m ; j++){
                if(arr2[j] < arr2[smallestindex] ){
                smallestindex = j ;
            }
        }
        swap(arr2[i],arr2[smallestindex]);
    }
}
void printArray(int arr2[],int m){
    for(int i=0 ; i<m ; i++){
        cout << arr2[i] << " ";
    }
    cout << endl;
}

void Insertionsort(int arr3[],int o ){ //0{n^2}
    for(int i= 1; i<o ; i++){
        int curr = arr3[i];
        int prev = i-1;

    while(prev >= 0 && arr3[prev] > curr){
        arr3[prev+1] = arr3[prev];
        prev-- ;
    }
    arr3[prev+1] = curr;
    }
}
int main(){

    int o=5;
    int arr3[] = {2,3,1,7,4};
    Insertionsort(arr3 , o);
    printArray(arr3 , o);

    int m=5;
    int arr2[] = {2,5,1,7,8};
    Selectionsort(arr2 , m);
    printArray(arr2 , m);

    int arr[] = {2,4,1,6,5};
    int n= 5;
    Bubblesort(arr,n);
    cout << "Selection sort - ";
    for(int i=0 ; i<n ; i++){
        
        cout << arr[i] << " " ;
    }

    return 0;
}