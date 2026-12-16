#include <iostream>
#include <climits>
#include <vector>
#include <algorithm> //max ke liye
using namespace std ;

int reverseArrayksteps(vector<int> &rev , int a){ //jab bhi vector use karo ,(&) lagaoge tabhi change aayega
    int k=3;
    
    
    int start = 0 , end = a-1 ;
    while(end>start){
        swap(rev[start] , rev[end]);
        start++ ;
        end-- ;
    }
    int start1 = 0 , end1= k-1 ;
    while(start1<end1){
        swap(rev[start1] , rev[end1]);
        start1++ ;
        end1--;
    }
    int start2 =k , end2=a-1 ;
    while(start2<end2){
        swap(rev[start2],rev[end2]);
       start2++;
       end2--;
    }
    }

vector<int>twoSum(vector<int> &sum , int target){
        int c = sum.size();
        vector<int>ans ;
        for(int i=0 ; i<c ; i++){
            for(int j=i+1 ; j<c ; j++){
                if(target == sum[i]+sum[j]){
                    ans.push_back(i);
                    ans.push_back(j);
                }
            }
        }   
    return ans ;
}
    
//inplace modification , yha same array mai dusra index bana kar values copy kar rhe h
    vector<int>zeroAtend(vector<int> &zero ){
    int b = zero.size();
    
    int pos=0;
    
        for(int i=0 ; i<b ; i++){
                if(zero[i]!=0){
                zero[pos]=zero[i];
                pos++;
            }
        }

        while(pos<b){
            zero[pos] = 0;
            pos++ ;
        }

        return zero ;
    }
 

    vector<int>Duplicate(vector<int> &arr){
        vector<int>dup;
    
        int d= arr.size();
        
        for(int i=0 ; i<d ; i++){ //not corrrect method
            bool single = true ;
            for(int j=i+1 ; j<d ; j++){
                if(arr[i]==arr[j]){
                    
                    single = false ;
                    break;}
                }

                if(single) {
                    dup.push_back(arr[i]);}
                }
            return dup;
        }

//deletion of element
int deletion(int del[] , int v){
    int pos = 3;
    for(int i=pos ; i<v-1 ; i++){
        del[i]=del[i+1] ;
    }
}
//insertion 
int insertion(int ins[] , int w){
    int pos1 = 3 , value = 9;
    for(int i=w-1 ; i<=pos1 ; i--){
        ins[i]=ins[i-1];
    }
    ins[pos1]=value;

}
vector<int>duplicate2(vector<int> &dap ){
    vector<int>ans2;
    int f = dap.size();
    for(int i=0 ; i<f ; i++){
            if(i == 0 || dap[i]!= dap[i-1]){
                 ans2.push_back(dap[i]);
    
            }
        
        }
       
    return ans2 ;
}

// boyer moore majority element
int majorityElement(int arr7[] , int n ){
    int freq = 0 ;
    int ans ;
    for(int i=0 ; i<n ; i++){
        if(freq == 0 ){
            ans = arr7[i];
}
        if(ans == arr7[i]){
            freq++ ;
        }else{
            freq--;
        }
}
    return ans ;
}
 
//kadane's algorithm
int maxSubarray(vector<int> &arr8){
int m= arr8.size();
int maxsum = 0 ;
int currsum = 0 ;
for(int i=0 ; i<m ; i++){

    currsum += arr8[i] ;
    maxsum = max(maxsum , currsum );
    
    if(currsum<0){
    currsum = 0;
    }
    

 }
 return maxsum ;
}
int containerwithWater(vector<int> &height){
    int wt , ht ;
    int currarea = 1 , maxarea = 1 ;
    int b = height.size();
    for(int i=0 ; i<b ; i++){
        for(int j=i+1 ; j<b ; j++){
    ht = min(height[i] , height[j]);
    wt = j-i ;
    currarea = ht*wt ;
    maxarea = max(maxarea , currarea);

}
}
    return maxarea ;
}
//isme sliding window approach use hui h pehle window banayi ohir usko slide kiya aage baale ko add peeche waale ko minus
int maxsumWithkSize(vector<int>&arr9 ){
    int t= arr9.size();
    int k = 3 , i=0;
    int arrSum = 0 ;
    for(int i=0 ; i<k ; i++ ){
        arrSum += arr9[i];
 
    }
    int maxSum = arrSum ;
        for(int j=k ; j<t ; j++){
            arrSum += arr9[j] - arr9[j-k];
        }
        maxSum = max(arrSum , maxSum);
        cout << endl;

        return maxSum ;
    }
               
int longestArrayWithSumk(vector<int>&arr10 , int c){
    int u = arr10.size();
    int SUM = 0 , left = 0 ;
    
    int right = 0 , maxlen = 0 ;
    while(right<u){
        SUM += arr10[right];

        while(SUM >c){
            SUM -= arr10[left];
            left++ ;

        }
    
    if(SUM == c){
        maxlen=max(maxlen , right-left+1);
    }
    right++ ;
}
    return maxlen ;
}
//dutch national flag algorithm
void Dutchflagsort(vector<int>&arr11){//logical
    int g=arr11.size()-1;
    int mid = 0 , low = 0; 
    while(mid<=g){
        if(arr11[mid]==0){
            swap(arr11[mid],arr11[low]);
            mid++;
            low++;
        }else if(arr11[mid]==1){
            mid++;
        }else{
            swap(arr11[mid],arr11[g]);
            g-- ;
        }
    }
}
 
   
int main(){
    
    vector<int>arr11 = {1,2,2,0,2,0,2,1,1};
    int g = arr11.size() ;
    cout << "sorting array of 0,1,2 in O(n) - ";
    Dutchflagsort(arr11);
    for(int i=0 ; i<g ; i++){
        cout << arr11[i] << " ";
    }
    cout << endl;

    int c=6;
    vector<int>arr10 = {2,2,2,5,2,2,1,1};
    cout <<"Subarray with sum equal to k with longest length - " << longestArrayWithSumk(arr10 ,c)<< endl;

    
    vector<int>arr9 = {2,1,3,4,6,8};
    cout <<"MaxSum with k size -" << maxsumWithkSize(arr9);
    cout << endl;

    vector<int>height = {2,4,1,5,6,9};
    cout << "container with most water - " << containerwithWater(height) << endl;


    vector<int>arr8={1,-2,3,4,9,-8,9,7};
    cout << maxSubarray(arr8) << endl;


    int n = 6 ;
    
    int arr7[]={1,2,3,3,4,3};
   cout <<  majorityElement(arr7,6 ) << endl ;


    vector<int>dap = {1,2,2,3,4,5,5,6};
    int f = dap.size();

    vector<int>ans2 = duplicate2(dap);
    for(int i=0 ; i<ans2.size() ; i++){ //yha maine less than f likha tha isliye garbage value aa rhi thi
        cout << ans2[i] << " "   ;
    }
    cout << endl;

    int w=5;
    int ins[5]={2,4,7,8,5};
    insertion(ins , w);
    for(int i=0 ; i<w ; i++){
        cout << ins[i] << " ";
    }
    cout << endl;

    
    int v=5 ;
    int del [5]= {1,2,3,4,5};
    deletion(del , v);
    for(int i=0 ; i<v-1 ; i++){
        cout << del[i] << " " ;
    }
    cout << endl;
    
    vector<int>arr={1,2,3,3,4,5,6,7};
    int d=arr.size();
    
    vector<int>dup = Duplicate(arr);
    for(int i=0 ; i<d ; i++){
        cout << dup[i] << ",";
    }
    cout << endl;
    
    vector<int>zero = {1,5,0,3,0,7};
    int b = zero.size();
    zeroAtend(zero);
    for(int i=0 ; i<b ; i++){
        cout << zero[i] << " , " ;
    }
    cout << endl;
    

    vector<int>sum = {2,4,6,8,9};
    int target = 10 ;
    
    vector<int>ans = twoSum(sum , 10);
    cout << ans[0] << " , " << ans[1];
    cout << endl;


    vector<int>rev={1,2,3,4,5};
    int a = rev.size();

    reverseArrayksteps(rev ,a) ;
    for(int i=0 ; i<a ; i++){
    cout << rev[i] << " , ";
    
}


    return 0;
}