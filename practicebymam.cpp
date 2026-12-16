#include <iostream>
#include <climits>
#include <vector>
using namespace std ;

int binSearch(vector<int>Bin ,int target ){
    int n = Bin.size();
    int st = 0 , end = n-1, mid = (st + end)/2 ;
    while(st<= end){
        mid = st+(st-end)/2;
    if(target<Bin[mid]){
         end = mid-1 ;
    }
    else if(target>Bin[mid]){
        st = mid + 1 ;
    }else{
        return mid;
    }
    }
    return -1 ;
}
int rotatedarraySearch(vector<int>Arr , int tar){
    int m = Arr.size();
    int st=0 , end = m-1 ;
    while(st<=end){
    int mid = st+(end-st)/2;
       if( Arr[mid]==tar){
        return mid;
    }
    if(Arr[st]<=Arr[mid]){
        if(Arr[st]<= tar && tar <=Arr[mid]){
            end = mid-1 ;
        }else{
            st = mid+1 ;
        }
    
    }else{
            if(Arr[mid]<= tar && tar <= Arr[end]) {
                st = mid+1;
            }else{
                end = mid -1;
            }
    }

     
}
}

int peakIndex(vector<int>Arr2 ){
    int ft = 0 , lt = Arr2.size()-1;
    while(ft<=lt){
        int mid = ft + (lt - ft)/2;
        if(Arr2[mid-1]<Arr2[mid] && Arr2[mid]>Arr2[mid+1]){

            return mid;
        }else if(Arr2[mid-1]<Arr2[mid] && Arr2[mid]<Arr2[mid+1]) {
            ft = mid+1 ;
           }
           else{
            lt = mid-1 ;
           }
        
    }
    return -1 ;
}
int singleinDuplicates(vector<int>A){
   int v=A.size();
   int st = 0 , end = v-1 ;

   if(v==1) return A[0]; //jis array mai agar ek hi element hua to
   while(st<=end){
    int mid = st + (end-st)/2;
    if(mid ==0 && A[0]!=A[1]){ //jab mid last mai ya first mai exist kar rhe ho
        return A[mid];
    }
    if(mid == v-1 && A[v-1]!=A[v-2]){
        return A[mid];
    }

    if(A[mid-1]!=A[mid] && A[mid]!=A[mid+1]){
        return A[mid] ;
    }//main logic 
    if(mid%2 == 0){ //even
       if( A[mid-1]==A[mid]){
        end = mid-2; //isme mid -1 bhi kar sakte h
       }else{
        st=mid+2 ;
    }
}   else{//odd
        if(A[mid-1]==A[mid]){
            st = mid+1 ;
        }else{
            end=mid-1 ;
        }
    }
   }
}

//painters partition 
bool isPossible(vector<int> &arr15 , int l , int o, int maxAllowedtime ){//O(n)
    int painters = 1 , time = 0;

    for(int i=0 ; i<l ; i++){
        if(time + arr15[i] <= maxAllowedtime ){
            time += arr15[i];
        }else{
            painters ++ ;
            time = arr15[i];
        }
    }
    return painters <= o;
} 
int minTIMEtopaint(vector<int>arr15 , int l , int o ){ //0(log(sum))*n
    
    int sum = 0 ,  maxValue15 = INT_MIN ; //O(n)
    for(int i=0 ; i<l ; i++){
        sum += arr15[i];
        maxValue15 = max(maxValue15 , arr15[i]);
    }
    int st3 = maxValue15 , end3 = sum , ans15 = -1;
 
    while(st3 <= end3){                       //log(sum)
        int mid3 = st3 + (end3-st3)/2;

        if(isPossible(arr15 , l , o ,mid3)){
            ans15 = mid3;
            end3 = mid3 -1 ;
        }else{
            st3 = mid3 +1 ;
        }
    }
}

int main(){


    vector<int>arr15 = {40 ,20, 30 ,10};
    int l = arr15.size();
    int painters = 2;
    int o = painters;
    cout << "Minimum time - " <<minTIMEtopaint(arr15 , l , o) << endl ;

    vector<int>A={1,1,2,2,3,3,4,5,5,6,6};
    cout << "Single element in sorted array - "<< singleinDuplicates(A) << endl;


    vector<int>Arr2 = {2,3,7,8,9,6,4,3};
    cout << peakIndex(Arr2)<< endl;


    vector<int>Arr = {5,6,7,4,3,2,1};
    int tar = 7;
    int m = Arr.size();
    cout << rotatedarraySearch(Arr , tar) << endl;

    //vector<int>Bin = {1,2,3,4,5,6,7};
    //int target = 6;
    //cout << binSearch(Bin , target) << endl ;

    vector<int>Bin = {0,3,5,7,9,11};
    int target = 9;
    cout << binSearch(Bin , target) << endl;
}