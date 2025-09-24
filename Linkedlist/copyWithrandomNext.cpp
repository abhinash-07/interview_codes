
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = nullptr;
        random = nullptr;
    }
};


// 

class Solution {
public:
    Node* copyRandomList(Node* head) {
         //insert copynode between the nodes 
            Node* temp= head ;
            Node*copynode = nullptr;
            while(temp){
                  copynode = new Node(temp->val);
                 copynode ->next = temp->next ;
                 temp->next = copynode ;
                 temp = temp->next->next ;
            }

         // joins the random pointet 
            temp = head ;
          while(temp){
               copynode = temp->next ;
              if(temp->random)copynode ->random = temp->random->next;
               temp = temp->next->next ;
          }

          //connet the next pointer 

           Node * dummy = new Node(-1);
           Node*res = dummy ;
           temp = head ;
           while(temp){
               res ->next = temp->next ;
               temp->next = temp->next ->next ;
               res = res->next ;
               temp = temp->next;
           }
         
         return dummy->next ;
    }
};