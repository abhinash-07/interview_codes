#include<iostream>
#include<string>
#include<queue>
#include<stack>

using namespace std ;


struct Node {
     int val;
     Node *left ;
     Node *right ;
     Node(int data){
        this->val = data ;
        left = nullptr ;
        right = nullptr ;
     }
};


vector<int>postOrder(Node*root){
      vector<int>ans ;
      stack<Node*>st1 , st2 ;
      st1.push(root);
        
      while(!st1.empty()){
          Node*root = st1.top();
          st1.pop();
          st2.push(root);
          if(root->left){
            st1.push(root->left);

          }
          if(root->right){
            st1.push(root->right);
          }
      }


      while(!st2.empty()){
         ans.push_back(st2.top()->val);
         st2.pop();
      }
      return ans ;

}