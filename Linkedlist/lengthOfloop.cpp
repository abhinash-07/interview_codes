
class Node {
 public:
    int data;
    Node *next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};


class Solution {
  public:
    int lengthOfLoop(Node *head) {
        //code here
          Node *slow = head ;
          Node* fast = head ;
          while(fast && fast ->next){
              fast = fast ->next->next ;
              slow = slow->next ;
              if(fast == slow){
                  break;
              }
          }
           if(fast == nullptr )return 0 ;
           if(fast->next == nullptr)return 0;
          
          Node*left = head ;
          Node*right = slow ;
          
          while(left != right){
              left = left->next ;
              right = right->next ;
          }
           int len = 1;
            Node*curr = left->next ;
            while(curr != left){
                len++;
                curr= curr->next ;
            }
        return len ;    
            
                            
    }
};