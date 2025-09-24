
class Node {
public:
    int data;
    Node* next;
    Node* bottom;

    Node(int x) {
        data = x;
        next = nullptr;
        bottom = nullptr;
    }
};


class Solution {
  public:
     Node* merge(Node* list1, Node* list2) {
            Node * dummy = new Node(-1);
            Node *temp = dummy ;

              while(list1 && list2){
                if(list1->data < list2->data){
                    temp->bottom = list1;
                    temp = temp->bottom ;
                    list1 = list1->bottom ;
                }else {
                     temp->bottom = list2 ;      
                     temp = temp->bottom ;      
                     list2 = list2->bottom;      
                }
              }
              while(list1){
                 temp->bottom = list1;
                    temp = temp->bottom ;
                    list1 = list1->bottom ;
              }

              while(list2){
                   temp->bottom = list2 ;      
                     temp = temp->bottom ;      
                     list2 = list2->bottom; 
              }
              return dummy->bottom ;
    }
    
    Node *flatten(Node *root) {
        // code here
        if(!root || !root->next){
            return root ;
        }         
         Node * newhead = flatten(root->next);
         return merge(root , newhead);
                                    
    }
};