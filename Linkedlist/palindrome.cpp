#include<iostream>
#include<string>

using namespace std;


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
      
      ListNode*reverse(ListNode*head){
          ListNode*prev = nullptr;
          while(head){
             ListNode*next = head->next ;
             head->next = prev ;
             prev = head ;
             head = next ; 
          }
          return prev ;
      }
  
    bool isPalindrome(ListNode* head) {
            ListNode*slow = head ;
            ListNode*fast = head ;
            //int cnt =1 ;
            while(fast && fast->next){
                slow = slow->next ;
                fast = fast->next->next ; 
               // cnt++;
            }
              
        ListNode * prev = reverse(slow);      
          while(prev){                                                                           
             if(head->val != prev->val){
                return false ;
             }
             head = head->next ;
             prev = prev->next ;
          }
         return true ;
    }
};





