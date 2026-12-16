#include <iostream>
#include <vector>
#include <list>
#include <stack>
using namespace std;

// class Stack{
//     vector<int>v;

// public:
//     void push(int val){ //O(1)
//         v.push_back(val);
//     }

//     void pop(){ //O(1)
//         v.pop_back();

//     }

//     int top(){ //O(1)
//         return v[v.size()-1];

//     }
//     bool empty(){
//         return v.size() == 0 ;
//     }
// };

// class Stack{
//     list<int>ll;

// public:
//     void push(int val){ //O(1)
//         ll.push_front(val);
//     }

//     void pop(){ //O(1)
//         ll.pop_front();

//     }

//     int top(){ //O(1)
//         return ll.front();

//     }
//     bool empty(){
//         return ll.size() == 0 ;
//     }
// };


int main(){
    //Stack s;
    stack<int>s;
    s.push(10);
    s.push(20);
    s.push(30);

    while(!s.empty()){
        cout << s.top()<< " ";
        s.pop();
    }
    cout << endl;

vector<int>vec = {100,80,60,70,60,75,85};
stack<int>s1 ;
vector<int>ans(vec.size(),0);

for(int i=0 ; i<vec.size() ; i++){
    while(s1.size()>0 && vec[s1.top()]<=vec[i]){
        s1.pop();
    }
    if(s1.empty()){
        ans[i] = i+1 ;
    }else{
        ans[i]=i-s1.top();
    }
    s1.push(i);
}
for(int val : ans){
    cout << val << " ";
}
cout << endl ;
    return 0 ;
}