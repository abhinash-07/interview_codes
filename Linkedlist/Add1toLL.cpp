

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
     Node*prev=  reverse(head);
        int carry =1 ;
        Node * dummy = new Node(-1);
        Node*curr = dummy ;
         while(prev || carry){
            int sum = carry + (prev?prev->data :0) ;
            curr->next = new Node(sum%10);
            curr = curr->next ; 
            carry = sum/10 ; 
           if(prev) prev = prev->next;
         }
         Node*ans = reverse(dummy->next);
         return ans ;
        // return head of list after adding one
    }
};