#include <iostream>
using namespace std;

class Node {
public:
    int data ;
    Node* next ; //next agle node ka address store karayega, next ek aisa pointer h jo kisi node ka address store karega

    Node(int val){//constructor
        data = val ;
        next = NULL ;
    } 
};
 
class List {
    Node* head ; 
    Node* tail ;

public:
    List() {
        head = tail = NULL ; 
    }
    void push_front(int val){
        Node* newNode = new Node(val); //newNode ek pointer h jo Node ka address store karta h = ye memory mai ek naya Node banata h
         
        if(head == NULL){
            head = tail = newNode ;
            return ;
        }else{
            newNode->next = head ; //newNode jis Node ko point kar rha h uske next mai head ka address daaldo,,, newNode ke next mai current head ka adress daalo
            head = newNode ;//pehle newnode ke next node mai head dala phir phir newnode mai head ka address daal diya
        }
    }
     
    void push_back(int val){
        Node* newNode = new Node(val);
 
        if(head ==NULL){
            head = tail = newNode;
        }else{
            tail->next = newNode;
            tail = newNode;
        }
    }

    void pop_front(){
        if(head == NULL){
            cout << "LL is empty\n";
            return ;
        }
        Node* temp = head ;
        head = head->next;
        temp->next = NULL;

        delete temp ;
    }

    void pop_back(){
        if(head == NULL){
            cout << "LL is empty \n";
            return;
        }
        Node* temp = head;
        while(temp->next != tail){
            temp = temp->next;
        }
        temp->next = NULL ;
        delete tail;
        tail = temp ;
    }

    void insert(int val , int pos){
        if(pos<0){
            cout << "invalid syntax\n";
            return ;
        }
        Node* temp = head;
        for(int i=0 ; i<pos-1 ; i++){
            if(temp==NULL){
                cout << "invalid syntax\n";
                return ;
            }
            temp = temp->next;
        }
        Node* newNode = new Node(val);
        newNode -> next = temp->next;
        temp->next = newNode ;
    }


    void PRINTLL(){
        Node* temp = head ;

        while(temp != NULL){
            cout << temp ->data << " ";
            temp = temp->next ;
        }
        cout << endl ;
    }

    int search(int key){
        Node* temp = head ;
        int idx = 0;

        while(temp != NULL){
            if(temp -> data == key){
                return idx ;
            }
            temp = temp->next;
            idx++;
        }
        return -1 ;
    }
    int middle(){
    Node* temp = head ;
    int count = 0 ;
    while(temp != NULL){
        count++ ;
        temp = temp->next ;
    }
    if(count %2 ==0) {
        int n = count/2+1 ;
        temp = head ;
        for(int i=0 ; i<n-1 ; i++){
            temp = temp->next ;
        }
        return temp->data ;
    }
}
//25 leetcode
Node* reverseKgroup(Node* head , int k){
    Node* temp = head ;
    int count = 0;
    //check if k nodes exist
    while(count<k){
        if(temp==NULL) return head ;
        temp = temp->next ;
    }
    //recursively call for rest of LL
    Node* prevnode = reverseKgroup(temp->next , k);

    //reverse current grroup
    temp = head ; count = 0 ;
    while(count<k){
        Node* next = temp->next;
        temp->next = prevnode;

        prevnode = temp ;
        temp = next ;
        count++ ;
    }
    return prevnode ;

}

};



int main(){
    List ll;

    ll.push_front(1); 
    ll.push_front(5); 
    ll.push_front(6); 
    ll.push_front(2);
    ll.push_front(3);
    //ll.push_back(4); 
    ll.insert(4,1);
    //ll.pop_front();
    //ll.pop_back();

    ll.PRINTLL();

    cout << ll.search(2) << endl;

    ll.middle() ;
    cout << ll.middle() << endl ;
    
    return 0;
}
