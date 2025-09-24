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

Node * oddEven(Node*head){
    Node*odd= head;
    Node*even = head->next ;
    Node*evenHead= even ;
    while(odd->next && even->next){
        odd->next = even->next;
        even->next = even->next->next ;
        odd= odd->next ;
        even = even->next;

    }
    odd->next = evenHead;
 return head;
}
