
 // Definition for singly-linked list.
 struct ListNode {
      int val;
      ListNode *next;
     ListNode() : val(0), next(nullptr) {}
      ListNode(int x) : val(x), next(nullptr) {}
      ListNode(int x, ListNode *next) : val(x), next(next) {}
  };
 
class Solution {
public:
     
    ListNode* rotateRight(ListNode* head, int k) {
          if (!head || !head->next || k == 0) return head ;
           int cnt =1 ;
           
           ListNode * curr = head ;
           while(curr->next){
                cnt ++;
                curr = curr->next;
           }
            curr->next = head ;   
        int K = k%cnt ;
        if(K==0){
            curr->next = nullptr;
            return head ;
        }
          int i=0 ;
          curr = head ;
          
          while(i<(cnt-K)-1){      
              curr = curr->next;       
              i++;
          }       
          head = curr->next;
          //cout<<head->val ;
          curr->next = nullptr;
          return head ; 
    }
};