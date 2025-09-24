#include<iostream>
#include<vector>

using namespace std ;

class Node{
    public:
    int data ;
    Node*next;

    Node(int val){
        this->data = val ;
       this->next = nullptr ;
    }

};


Node* reverse(Node*head){
    Node*prev = nullptr;
    while(head){
        Node*next = head->next ;
        head->next= prev ;
        prev = head ;
        head = next ;
    }
    return prev ;
}