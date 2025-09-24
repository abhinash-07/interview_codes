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


void DeleteNode(Node*node){
      Node* prev = nullptr;
      while(node!= nullptr && node->next != nullptr ){
        node->data = node->next->data;
        prev= node ;
        node = node->next;
      }

      prev->next = nullptr;

        delete node; 
}

int main(){

}