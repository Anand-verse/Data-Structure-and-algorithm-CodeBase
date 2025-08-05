#include <iostream>
using namespace std;


class Node{
    public:
    
    int data;
    Node*next;
};

class LinkedList {
    
     Node*head ;
     
     public:
    
    LinkedList()
    {
        head = NULL;
    }
    
    void addFirst(int val){
        Node* newNode = new Node();
        newNode->data = val;
        newNode->next = NULL ;
        
        head = newNode ;
        
    }
    
    void print(){
        Node *temp = head;
        while( temp!= NULL){
            cout<< temp->data << endl;
            temp = temp->next;
        }
    }
    
};



int main()
{
    
 LinkedList list ;
 
 cout << "insertingElememt : "<< 10 <<endl;
 list.addFirst(10);
 cout << "insertingElememt :" << 20 <<endl;
 list.addFirst(20);
 cout << "insertingElememt :" << 30 <<endl;
 list.addFirst(30);
 cout << "insertingElememt :" << 40 <<endl;
 list.addFirst(40);
 
 list.print();
 
    return 0;
    
}