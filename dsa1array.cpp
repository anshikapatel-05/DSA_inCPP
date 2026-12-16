#include <iostream>
using namespace std ;
//pass by reference --> original ke andar saare ke saare changes kar rhe hote h
void changeArr(int arr1[]  , int size){
    cout << "in function\n";
        for(int i=0 ; i<size ; i++){
            arr1[i] = 2*arr1[i];
            cout<<arr1[i] << " ";
        }
        cout<<endl;
    }


// linear search 
// int LinearSearch(int arr[] , int sz , int target){ 
//     for(int i=0 ; i<sz ; i++){ 
//         if(arr[i] == target ){ 
//         return i; 
//         } 
//     } 
//     return -1; 


//} 

void reverseArray(int arr[] , int sz){
    int start = 0 , end = sz-1 ;

    while(start < end){
        swap(arr[start] , arr[end]);
        start++;
        end--;
    }
}


int main(){

int arr[] = {6,4,8,3,0,2};
int sz = 6;

reverseArray(arr , sz);
for(int i=0 ; i<sz ; i++){
    cout << arr[i] << " ";
}
cout << endl;

// int arr[] = {6,4,8,3,0,2};
// int sz = 6;
// int target = 8;
// cout << "index of target  " << LinearSearch(arr ,sz, target) << endl;

    int arr1[] = {4,6,7};
    changeArr(arr1 , 3);
    cout << "in main\n" ;
    for(int i=0 ; i<3 ; i++){
        cout << arr1[i] << " ";
    }
    cout << endl;


    
    // int marks[5] = {78,87,99,100,62};
    // marks[2] = 100;
    // //index value = -1 , 5 mai error ayega
    // cout << marks[2]<<endl;
    // int size = 5;
    // cout << sizeof(marks)/sizeof(int) <<endl; // -- 20/4
    // cout<< sizeof(marks)<<endl;

    // const int size = 5;
    // int marks[size];

    // for(int i=0 ; i<size ; i++){
    //     cin>>marks[i] ;
    // }

    // for(int i=0 ; i<size ; i++){
    //     cout << marks[i] << endl;
    // }

    //find smallest and largest ---> +infinity = INT_MAX
    const int size= 6;
    int marks[] = {45,78,0,-9,7,9};
    int smallest= marks[0];  //int smallest = INT_MAX;
    int largest = marks[0];  //int largest = INT_MIN;
    for(int j=0 ; j<6 ; j++){
        
            // if ( smallest > marks[j]){
            // smallest = marks[j];}
            smallest = min(marks[j],smallest);
            largest = max(marks[j],largest);

        
    //cout << marks[j] << endl;

        }
        
    cout<<smallest<<endl;
    cout << largest << endl; //h.w. index print karana h
    
    return 0 ;
}