#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int>twosum(vector<int>nums ,int target){
    vector<int>ans ;
    int st =0 , end = nums.size()-1;
    sort(nums.begin(),nums.end());//O(nlogn)
    while(st<end){//O(n)
        if(nums[st]+nums[end] == target){
            ans.push_back(st);
            ans.push_back(end);
            break;

        }else if(nums[st]+nums[end] > target){
            end-- ;
        }else{
            st++;
        }
    }
    return ans;

}



int main(){
    vector<int>nums = {2,4,1,6,3,9};
    int target = 5;
    vector<int>ans = twosum(nums,target);
    cout << ans[0] << " , " << ans[1] << endl;

    return 0;
}