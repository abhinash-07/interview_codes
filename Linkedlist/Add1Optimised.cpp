

struct Node
{
    int data;
    struct Node* next;

    Node(int x){
        data = x;
        next = nullptr;
    }
};



class Solution {
  public:
  
     Node*reverse(Node*head){
          Node*prev = nullptr ;
          while(head){
               Node*next = head->next ;
              head->next = prev ;
               prev = head ;
               head = next ;
          }
          return prev ;
     }
     
    Node* addOne(Node* head) {
        // Your Code here
      head=  reverse(head);
        int carry =1 ;
        
        Node*curr = head ;
         while(curr || carry){
            int sum = carry + curr->data ;
            curr->data = sum%10 ;
          
            carry = sum/10 ; 
    
           if(!curr->next && carry) {
               curr->next = new Node(carry) ;
               carry = 0;
           }
           curr = curr->next ;
         }
        
        head = reverse(head);
         return head ;
        // return head of list after adding one
    }
};