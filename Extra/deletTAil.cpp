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


Node * deletetail(Node*head){
    if(head == nullptr || head->next == nullptr){
        return nullptr;
    }

    while(head->next->next != nullptr){
        head = head ->next;
    }

    delete head->next ; 
    head->next = nullptr;
    return head ;
}

int main(){
   vector<int>arr = {1,2,3,4,5};


}