#include <iostream>
#include <vector>
using namespace std;

int sumN(int n){
    if(n==1){
        return 1;
    }
    return n+sumN(n-1);

}


void printNums(int n){//recursive function
    if(n==1){
        cout << "1\n" ;
        return ;
    }
    cout << n << " " ;
    printNums(n-1);
}
bool ISsorted(vector<int>&arr , int n){
    if(n==0 || n==1) return true;

    return arr[n-1]>=arr[n-2] && ISsorted(arr , n-1);
}
int Binarysearch(vector<int>nums , int st , int end , int tar){
    if(st<=end){
    int mid = st + (end-st)/2 ;
    if(nums[mid] == tar) return mid;

    if(nums[mid]<=tar) return Binarysearch(nums,mid+1 , end , tar);
    else return Binarysearch(nums, st , mid-1 , tar);
    }
    return -1 ; 

}

int main(){
    vector<int>nums = {0,1,4,6,8,9};
    int tar = 5  , st=0 , end = nums.size()-1;
    cout <<"Binary search - " << Binarysearch(nums, st , end, tar)<< endl;

    vector<int>arr={1,2,4,3,6,7};
    int n = arr.size();
    cout <<"Array sorted or not - " <<ISsorted(arr , n)<< endl;

    ISsorted(arr,n);

    cout << sumN(10) << endl;

    printNums(9);
    return 0 ;
}