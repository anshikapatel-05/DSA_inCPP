#include <iostream>
using namespace std ;

class Node{
    public:
    int data ;
    Node* next ;

        Node(int val){
            data = val ;
            next = NULL ;
        }

};

class CircularList{
    Node* head ;
    Node* tail ;

    public :
    CircularList(){
        head = tail = NULL ;
    }
    void insertatHEAD(int val){
        Node* newNode = new Node(val);

        if(tail == NULL){
            head = tail = newNode ;
            tail->next = head;
        }else{
            newNode->next = head ;
            head = newNode ;
            tail->next = head;
        }
    }
    void insertatTAIL(int val){
        Node* newNode = new Node(val);

        if(tail == NULL){
            head = tail = newNode ;
            tail->next = head;}
        else{
            tail->next = newNode ;
            newNode->next = head ;
            tail = newNode ;

        }
    }
    void deleteatHead(){
        if(head == NULL) return ;
        else if(head == tail){
            delete head;
            head = tail = NULL;
        }else{
            Node* temp = head ;
            head = head->next ;
            tail->next = head ;

            temp->next = NULL ;
            delete temp ;
        }
    }
    void deleteatTail(){
        if(head == NULL) return ;
        else if(head == tail){
            delete head ;
            head = tail = NULL ;
        }else{
            Node* temp = tail ;
            Node* prev = head ;
            while(prev->next != tail)
            prev = prev->next ;
            tail = prev ;
            tail->next = head ;
            temp->next = NULL;
            delete temp ;
                 
        }
    }

    void printall(){
        if(head==NULL) return ;

        cout << head->data << "->";
        Node* temp = head->next ;

        while(temp!= head){
            cout << temp->data << "->";
            temp = temp->next ;
        }
        cout << temp->data << endl ;
    }
};

int main(){
    CircularList cll;
    cll.insertatHEAD(1);
    cll.insertatHEAD(2);
    cll.insertatHEAD(3);
    cll.insertatTAIL(4);
    cll.deleteatHead();
    cll.deleteatTail();

    cll.printall();



    return 0 ;
}