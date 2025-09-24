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
                 
Node * DeleteHead(Node*head){
    if(head==nullptr || head->next == nullptr){
        return nullptr;
    }
   Node*temp = head ;
   head = head->next ;
   delete temp;
 
   return head ;
}

Node* DeleteTail(Node*head){
    
}

                                    

    


