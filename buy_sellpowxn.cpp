#include <iostream>
#include <vector>
#include <climits>
using namespace std;
//imp

double myPow(double x, int n){

    if(n == 0) return 1.0 ;
    if(x == 0) return 0.0 ;
    if(x == 1) return 1.0 ;
    if(x == -1 && n%2 == 0) return 1.0 ;
    if(x == -1 && n%2 != 0) return -1.0 ;

    long binform = n;
    if(n<0){
        x = 1/x ;
        binform = -binform ;
    }

 
    double ans = 1;
    while(binform>0){ 
        if(binform%2 == 1){
            ans *= x;
        }
        x*= x;
        binform/=2;
    }
    return ans ;
}

//easy
int maxProfit( int prizes[] , int n){
    int maxProfit = 0, bestBuy = prizes[0] ;
    for(int i=0 ; i<n ; i++){
        if(prizes[i]>bestBuy){
            maxProfit = max(maxProfit , prizes[i]-bestBuy);
        }
    bestBuy = min(prizes[i] ,bestBuy);
    
    }
    return maxProfit ;
}
//product of an array expect self
//not allowed to use / operator
//brut force
vector<int>productArray(vector<int>& arr)  {
    vector<int>ans(arr.size() ,1);

    int n = arr.size() ;
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<n ; j++){
            if(i!=j){
                ans[i] *= arr[j];
            }
        }
    }
    return ans;
}  

//optimal solution 
vector<int>productArray2(vector<int>& arr2)  {
    int s = arr2.size();
    vector<int>ans2(arr2.size() ,1);
    //vector<int>prefix(arr2.size() ,1);
    //vector<int>suffix(arr2.size() ,1);
    int suffix = 1;


    //prefix
    for(int i=1 ; i<s ; i++){
        ans2[i] = ans2[i-1] * arr2[i-1];
    }
    //suffix
    for(int i=s-2 ; i>=0 ; i--){
        suffix *= arr2[i+1];
        ans2[i] *= suffix ;
    }
    

}
//container with most water
//brut force approach
int maxArea(vector<int> & height){
    int maxWater = 0;
    int u= height.size();
    for(int i=0 ; i<u ; i++){
        for(int j=i+1 ; i<u ; i++){
            int wt = j-i;
            int ht = min(height[i] , height[j]);  //kyuki jiski min ht hogi utna hi paani store hoga 
            int currWater = wt * ht ;
            maxWater = max(maxWater , currWater);

        }

    }
    return maxWater ;
}

//more optimal approach (2 pointer)
int maxArea2(vector<int> & height2){
    int maxWater2 = 0;
    int lp = 0 , rp = height2.size() - 1 ;
    while(lp<rp){
        int wt = rp - lp ;
        int ht = min(height2[lp], height2[rp] );
        int currWater2 = ht * wt ;
        maxWater2 = max(currWater2 , maxWater2);

        height2[lp]<height2[rp] ? lp++ : rp-- ;
    }
}

int main(){
    cout << myPow(3,5) << endl;

    int n=7;
    int prizes[7] = {2,6,1,4,7,0,9};
    cout << maxProfit(prizes , 7) << endl;


    vector<int>arr={1,2,4,5,3};
    // cout << vector<int>productArray(arr) << endl; fn call karte waqt return type nhi likhte
    vector<int>ans = productArray(arr);
    for(int x : ans){
        cout << x << " " ;
    }
    cout << endl;

    // vector<int>arr2 = {2,4,6,8};
    // vector<int>ans2 = productArray2(arr2) ;
    // cout << ans2 ;

    
    vector<int>height = {1,2,4,7,8,9,5,8};
    cout << maxArea(height) << endl;

    vector<int>height2 = {1,2,4,7,8,9,5,8};
    cout << maxArea2(height2) << endl;

    return 0;
}