#include <iostream>
#include <vector>
#include <algorithm> //for sort
using namespace std ;

vector<int>pairSum(vector<int>nums , int target){
    vector<int>ans; //multiple integer store kar sakta h
    int n= nums.size();

for(int i=0 ; i<n ; i++){
    for(int j=i+1 ; j<n ; j++){
        if(nums[i]+nums[j] == target){
            ans.push_back(i);
            ans.push_back(j);
            return ans ;
        }
    }
}
    return ans ; //jab target equal na ho tabke liye likha h
}

vector<int>pairSum2(vector<int>nums2 , int target2){ //sorted array
    vector<int>ans2;
    int m = nums2.size();

    int i=0 , j= m-1 ;
while(i<j){
    int pairSum2 = nums2[i] + nums2[j];
    if(pairSum2 > target2){
        j--;
    }else if(pairSum2 < target2){
        i++;
    }else{
        ans2.push_back(i);
        ans2.push_back(j);
        return ans2 ;
    }
}  
return ans2;

}


//majority element by brut's force
int majorityElement(vector<int>& vec){
    int o = vec.size();

    for(int val : vec) { // vector vec ka element  val mai store hoga
        int freq = 0;

    for(int el : vec){
        if(el == val){
            freq++;
        }
    }
    if (freq > o/2){
        return val;
      }
    }
    return -1 ;
}

//optimization using sorting
int majorityElement1(vector<int>& vec1){
    int p = vec1.size();

    //sort
    sort(vec1.begin() , vec1.end());

    //freq
    int freq1 =1 , ans1 = vec1[0];
    for(int i=1 ; i<p ; i++){
        if(vec1[i]==vec1[i-1]){
            freq1++;
        }else{freq1==1;
        ans1 = vec1[i];
        }
        if(freq1 > p/2){
            return ans1 ;
        }
    }
return ans1;

}

//moore's voting algorithm
int majorityElement2(vector<int>& vec2){
    int p = vec2.size();
    int freq2 = 0 ,ans2 = 0;

    for(int i=0 ; i<p ; i++){
        if(freq2 == 0){
            ans2 = vec2[i];
        }
        if(ans2 == vec2[i]){
            freq2++;
        }else{
            freq2--;
        }
        return ans2 ;
    }
}


 
int main(){
    vector<int>nums={2,6,5,6,8};
    int target = 10;
     
    vector<int> ans = pairSum(nums , target);
    cout << ans[0] << "," << ans[1] << endl;



    vector<int>nums2={2,3,4,5,6};
    int target2 = 11;
     
    vector<int> ans2 = pairSum2(nums2 , target2);
    cout << ans2[0] << "," << ans2[1] << endl;

    
    vector<int>vec={2,4,2,2,7};
    cout << majorityElement(vec) << endl;



    vector<int>vec1={2,4,2,2,7};
    cout << majorityElement1(vec1) << endl;


    vector<int>vec2={2,4,2,2,7};
    cout << majorityElement1(vec2);



    return 0;
    
}