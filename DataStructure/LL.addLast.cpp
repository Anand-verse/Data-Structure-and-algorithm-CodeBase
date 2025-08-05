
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
    
    // void addFirst( int val){
    //     Node* newNode = new Node();
    //     newNode->data = val;
    //     newNode->next = NULL ;
        
    //     head = newNode ;
        
    // }
    
    void addAtLast(int val){
        Node* newNode = new Node();
        newNode->data = val;
        newNode->next = NULL;
        
        if(head == NULL){
            head = newNode;
        }else {
            Node*lastNode;
            while(lastNode != NULL){
                lastNode = lastNode->next;
            }
            
            lastNode->next = newNode;
        }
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
 list.addAtLast(10);
 cout << "insertingElememt :" << 20 <<endl;
 list.addAtLast(20);
 cout << "insertingElememt :" << 30 <<endl;
 list.addAtLast(30);
 cout << "insertingElememt :" << 40 <<endl;
 list.addAtLast(40);
 
 list.print();
 
    return 0;
    
}