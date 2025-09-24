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


vector<int>preOrder(Node*root){
     vector<int>ans ;
     if(root == nullptr)return ans ;
     stack<Node*>st ;
     st.push(root);
     while(!st.empty()){
        Node*top = st.top();
        st.pop();
        ans.push_back(top->val);
        if(top->right)st.push(top->right);
        if(top->left)st.push(top->left);
     }
 return ans;
}

