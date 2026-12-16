#include <iostream>
#include <vector>
#include <climits>
using namespace std ;

int main(){

    int n=5;
    int arr[5] = {1,2,3,4,5};

for(int st=0 ; st<n ; st++){
    for(int end=st ; end<n ; end++){
        for(int i=st ; i<=end ; i++){
            cout << arr[i];
        }
       cout << " "; 
    }
    cout << endl;
}

// brut force approach
int n2 = 5 ;
int arr2[5] = {2,4,5,6,7};
int maxSum = INT_MIN ;

for(int st=0 ; st<n2 ; st++){
    int currSum = 0;
    for(int end=st ; end<n2 ; end++){
        currSum += arr2[end];
        maxSum = max(currSum , maxSum);
    }
}
   cout << "max subarray sum ="<< maxSum << endl; 

//kadane's algorithim

vector<int>nums = {1,-3,5,4,-2,7,8,-1,8};
int maxSubarray(vector<int>& nums);{
    
    
    int currSum = 0 , maxSum = INT_MIN ;

    for(int val : nums){
        currSum += val;
        maxSum = max(currSum , maxSum);

        if(currSum < 0){
            currSum = 0 ;
        }
    }
    cout << maxSum << endl;
}

    return 0;
} 