#include <iostream>
#include <vector>
#include <climits>
using namespace std ;
//fibonacci series
void fibonacci(int n){
    int a=0 , b=1, c;
    for(int i=0 ; i<n ; i++){
        cout << a << " ";
        c=a+b;
        a=b;
        b=c;
    }   
}

void swapMaxMin(int marks[], int n){
    int maxIndex = 0 , minIndex = 0 ;
    for(int i=0 ; i<n ; i++){
        if( marks[i] > marks[maxIndex])
        maxIndex = i;
        
        if(marks[i] < marks[minIndex])
        minIndex = i;

    }

    int temp = marks[maxIndex] ;
    marks[maxIndex] = marks[minIndex] ;
    marks[minIndex] = temp ;
      
}

void uniquevalue(int arr[] , int k){
    int sum = 0 ;
    for(int i=0 ; i<k ; i++){    
    }
}

vector<int>twoSum(vector<int>arr8 , int target){
    int x = arr8.size() ;
    vector<int>ans;
    for(int i=0 ; i<x ; i++){
        for(int j=i+1 ; j<x ; j++){
            if(target == arr8[i]+arr8[j]) {
            ans.push_back(i);
            ans.push_back(j);

             return ans ;
            }
        }
    }
}

int secondlargest(vector<int>arr9 , int y){
    int largest=INT_MIN , second = INT_MIN ;
     for(int i=0 ; i<y ; i++){

        if(arr9[i]>largest){
            second = largest ;
            largest = arr9[i] ;
            
        }else if(largest>arr9[i] && arr9[i]>second){
            second = arr9[i];
        }

     }
     return second ;
}


int main(){

    vector<int>arr9 = {2,5,3,7,8,4};
    cout << "secondlargest - " << secondlargest(arr9 , 6) << endl;

    int target = 9 ;
    vector<int>arr8 = { 2,3,4,5,1,7} ;
    vector<int>ans = twoSum(arr8 , target) ;
    cout << ans[0] << " , " << ans[1];
    cout << endl;


    fibonacci(7);
    cout << endl;




    int marks[] =  {1,8,4,5,0};
    int n =5;
    swapMaxMin(marks , n);
    cout << "array after reversing max and min values - " ;
    for(int i=0 ; i<n ; i++){
        cout << marks[i] << " ";
    }  


    int arr[] = {2,4,6,4,2} ;
    int k = 5 ;
    int sum =0 ;
    uniquevalue(arr , 5);
    cout << "unique value" << endl;
    for(int i=0 ; i<n ;i++){
        sum += i ;
        cout << sum << endl;
    }



    // const int size= 6;
    // int marks[] = {45,78,0,-9,7,9};
    // int smallest = marks[0];  
    // int largest = marks[0]; 
  

    // cout<<smallest<<endl;
    // cout<<largest<< endl; //h.w. index print karana h

    // for(int j=0 ; j<6 ; j++){
    //     cout <<swapMaxMin<< endl;
    // }
 
    

    return 0 ;
}