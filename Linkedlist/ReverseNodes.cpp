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

Node*reverse(Node*head){
    Node*prev = nullptr;
    while(head){
        Node*next = head->next ;
        head->next = prev ;
        prev = head ;
        head= next ;
    }
    return prev;
}

Node *findKthNode(Node*head , int k){
    Node * temp = head ;
     while(k>1 && temp!=nullptr ){
        temp = temp->next;
       k-- ; 
    }
    return temp ;
}


Node * reverseInKsize(Node*head , int k){
      Node*temp = head ; 
      Node*next = nullptr ; 
       Node*prev = nullptr; 
      
       while(temp != nullptr ){
          Node* kthNode = findKthNode(temp,k);

          if(kthNode == nullptr){
            if(prev){ 
                prev->next = temp ;
            }   
          }

          Node*nextNode= kthNode->next ;
          kthNode->next = nullptr ;
          reverse(temp);  
                  
           if(temp ==head){
            head = kthNode;
           }
           else{
             prev->next = kthNode;
           }
          
           prev = temp ;
           temp = nextNode;

       }
        return head ;

}