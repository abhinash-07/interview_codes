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


vector<int>inorderTraversal(Node*root){
     stack<Node*>st ;
     Node*node = root ;
     vector<int>ans ;
     while(true){
        if(node){
            st.push(node);
            node = node->left;
        }else{
            if(st.empty())break;
            node = st.top();
            st.pop();
            ans.push_back(node->val);
            node = node->right;
        }
     }
///////////////////////////////////////////////////
     return ans ;
}