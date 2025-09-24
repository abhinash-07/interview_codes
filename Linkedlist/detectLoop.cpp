#include<map>
#include<iostream>
#include<string>

using namespace std ;


class Node {
   public:
    int data;
    Node *next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
} ;

class Solution {
  public:
    bool detectLoop(Node* head) {
        // code here
            unordered_map<Node*,int> mp;
            Node*temp = head ;
        
            while(temp){
                
                if(mp.find(temp) != mp.end()){
                    return true ;  
                    break;
                }
                mp[temp]++;
                temp= temp->next;
            }
                                             
             return false ;                    
             
    }
};