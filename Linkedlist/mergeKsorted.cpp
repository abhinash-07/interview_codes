#include<queue>
#include<iostream>
using namespace std ;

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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
         priority_queue<pair<int,ListNode*> , vector<pair<int, ListNode*>> , greater<pair<int, ListNode*>>> pq;
         int n = lists.size();
         for(int i=0 ;i<n; i++){
           if(lists[i]) pq.push({lists[i]->val , lists[i]});
        }
            ListNode*dummy = new ListNode(-1);
            ListNode*temp = dummy ;  
              
           while(!pq.empty()){
               ListNode*top = pq.top().second ;
               //int val = pq.top().val;
               pq.pop();
               temp->next = top;
               temp = temp->next ;
              if(top->next) pq.push({top->next->val , top->next});
                
           }
           return dummy->next ;   
    }
};