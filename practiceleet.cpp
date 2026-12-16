#include <iostream>
#include <vector>
using namespace std;
vector<int>Sum2array(vector<int>vec ,int  target){
    vector<int>ans;
    int n = vec.size();
    for(int i=0 ; i<n ; i++ ){
        for(int j=i+1 ; j<n ; j++){
            if(target == vec[i]+vec[j]){
            ans.push_back(i);
            ans.push_back(j);
            
            return ans ;
        }
            

        }
        
    }
    
}

int main(){
    int target = 13;
    vector<int>vec = {2,4,6,7,8,9};
    vector<int>ans = Sum2array(vec , target );
    cout << ans[0] << "," << ans[1];

}
