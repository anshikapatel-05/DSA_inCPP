#include <iostream>
#include <vector>
#include <queue>
#include <deque>
using namespace std;

// class Node{
//     public:
//     int data ;
//     Node* next ;

//     Node(int val){
//         data = val;
//         next = NULL;
//     }
// };

// class Queue{
//     Node* head;
//     Node* tail;

// public:
//     Queue(){
//         head = tail = NULL ;
//     }

//     void push(int data){
//         Node* newNode = new Node(data);

//         if(empty()){
//             head = tail = newNode;
//         }else{
//             tail->next = newNode;
//             tail = newNode ;
//         }
//     }

//     void pop(){//O(1)
//         if (empty()){
//             cout << "LL is empty\n";
//             return ;

//         }
//         Node* temp = head ;
//         head = head->next ;
//         delete temp ;
//     }

//     int front(){
//         if (empty()){
//             cout << "LL is empty\n";
//             return -1;

//         }
        
//         return head->data;
        
//     }

//     bool empty(){//O(1)
//         return head == NULL;
//     }
// };

class CircularQueue {
    int *arr ;
    int currsize , cap ;
    int f ,r ;

public:
    CircularQueue(int size){
        cap = size ;
        currsize = 0;
        arr = new int[cap] ;
        f = 0;
        r = -1;
    }
    
    void push(int data){//O(1)
        if(currsize == cap){
            cout << "CQ is full\n" ;
            return ;
        }
        r = (r+1)%cap ;
        arr[r] = data ;
        currsize++ ;
    }
    void pop(){//   O(1)
        if(empty()){
            cout << "CQ is empty\n";
            return ;
        }
        f = (f+1)%cap ;
        currsize-- ;
    }
    int front(){//O(1)
        if(empty()){
            cout << "CQ is empty\n";
            return -1;
        }
        return arr[f];
    }
    bool empty(){//O(1)
        return currsize ==0 ;
    }
    void printarr(){
        for(int i=0 ; i<cap ; i++){
            cout << "array order - "<<arr[i] << " ";
        }
        cout << endl ;
    }
};

int main(){
    CircularQueue cq(3);
    cq.push(1);
    cq.push(2);
    cq.push(3);
    cq.pop() ;
    cq.push(4);
    cq.printarr();
    while(!cq.empty()){
        cout <<"cq order - " <<cq.front() << " ";
        cq.pop() ;
    }
    cout << endl ;

    //Queue q;

    deque<int>dq;
    dq.push_back(1);
    dq.push_back(2);
    dq.push_back(3);
    dq.push_front(4);
    while(!dq.empty()){
        cout << dq.front() << " " ;
        dq.pop_front();
    }
    cout << endl;

    queue<int>q ;
    q.push(1);
    q.push(2);
    q.push(3);
    while(!q.empty()){
        cout << q.front() << " " ;
        q.pop();
    }
    cout << endl;
    return 0 ;
}