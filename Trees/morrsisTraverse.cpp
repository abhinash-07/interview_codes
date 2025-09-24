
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



vector<int>getInorderViaMorris(Node*root){
      vector<int>inorder;
      Node*curr = root ;

       while(curr){
               if(curr->left == nullptr){
                    inorder.push_back(curr->val);
                    curr = curr->right;
               }else{
                Node * prev = curr->left ;
             while(prev->right && prev->right != curr){
                prev = prev->right;
             }

                 if(prev->right == nullptr){
                    prev->right = curr;
                    curr= curr->left ;
                 }else{
                    prev->right = nullptr ;
                    inorder.push_back(curr->val);
                    curr = curr->right;
                 }
               }
       }

       return inorder ;
}
