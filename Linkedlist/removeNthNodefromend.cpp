#include<iostream>
#include<string>

using namespace std ;



 struct ListNode {
      int val;
      ListNode *next;
      ListNode() : val(0), next(nullptr) {}
      ListNode(int x) : val(x), next(nullptr) {}
      ListNode(int x, ListNode *next) : val(x), next(next) {}
  };

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
           ListNode*slow = head ;
               ListNode*fast = head ;
           int cnt = 0 ;
           while(cnt != n){
              fast = fast->next ;
              cnt++;
           }

           if(!fast){
              ListNode*newhead = head->next ;
               delete head ;
               return newhead ;

           }

           ListNode* temp = NULL;

           while(fast){
               temp = slow;
               slow = slow->next ;
               fast = fast->next ;
           }

           temp ->next = slow->next ;
          // slow->next = nullptr ;
          delete slow ;
           return head ;
          
    }
};