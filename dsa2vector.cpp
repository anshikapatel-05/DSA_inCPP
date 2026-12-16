#include <iostream>
#include <vector>
using namespace std ;
//single number problem            //& - iske through ek alias create ho jata h  
    //pass by reference karne ke liye % lagate h

    int singlrNumber(vector<int>& nums){
        int ans =0;
        for(int value : nums){
            ans = ans^value;
        }
        return ans ;

    }
    
int main(){
   // vector<int>vec; // size o
    vector<int>vec = {1,2,3};
    cout<<vec[0]<<endl;
    vector<int>vec1(3,0);
    for(int i : vec1){
        cout << i << endl;
    }
    
    vector<char>vec2 = {'a','b','c'};
    for(char value : vec2){
        cout << value << endl;
    }
    cout << "size-" << vec2.size() << endl; //size

    vector<int>vecc;
    vecc.push_back(23);
    vecc.push_back(53);
    vecc.push_back(63);   //push back - add kar rhe h

    cout <<"size "<< vecc.size() << endl;
    cout << "capacity " << vecc.capacity() << endl;


    cout << "after push back size-" << vecc.size() << endl;
    cout << vecc.front() << endl; //front value return karke deta h

     cout << vecc.back() << endl; //last value return karke deta h

    vecc.pop_back();                         // jo bhi value last m hoti h bo delete ho jati h

     cout << vecc.at(1) << endl;
    
    for(int value : vecc){
        cout << value << endl;
    }
    vector<int>nums={2,3,5,3,5};
    cout << "non-repeated no. " << singlrNumber(nums) << endl;
   
    return 0;
}