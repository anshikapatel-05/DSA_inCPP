
#include <iostream>
#include <vector>
using namespace std ;

//linear search
int linearSearch(vector<int>& vec){
    int target = 1;
    for(int i =0 ; i<vec.size() ; i++){
        if (vec[i] == target ){
            return i ;
        } 
    }
    return -1 ;
}

//reverse an array 
void reverse(vector<int>&vec2){
    int size ;
    int start = 0 , end = vec2.size()-1 ;
    while(start<end){
        swap(vec2[start],vec2[end]);
        start++;
        end--;
    }

}

int main(){

    vector<int>vec = {1,2,3};
    cout << linearSearch(vec) << endl;

    int size = 4;
    vector<int>vec2 = {2,4,6,8};
    reverse(vec2);
    for(int i=0 ; i<size ; i++){
        cout << vec2[i] << " ";
    }

    
    return 0;
}