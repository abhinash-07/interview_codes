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


bool getPath(Node*root, vector<int>&ans , int x){
    if(!root){
        return false ;
    }

      ans.push_back(root->val);
      if(root->val == x){
        return true ;
      }

     if(getPath(root->left ,ans , x) || getPath(root->right , ans , x)){
        return true ;
      }
      ans.pop_back();
      return false ;
}