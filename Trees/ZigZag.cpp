
  // Definition for a binary tree node.

  #include<iostream>
  #include<string>
  #include<queue>
  
  using namespace std ;

  struct TreeNode {
      int val;
      TreeNode *left;
      TreeNode *right;
      TreeNode() : val(0), left(nullptr), right(nullptr) {}
      TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
      TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 };

class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
          int flag =0 ;
          queue<TreeNode*>q;
          q.push(root);
          vector<vector<int>>ans;
          if(root == nullptr){
            return ans ;
          }
          while(!q.empty()){   
              vector<int>temp ;
              int n = q.size();
              for(int i=0 ;i<n ;i++){
                 TreeNode*node = q.front();
                 q.pop();
                 temp.push_back(node->val);
                 if(node->left){
                    q.push(node->left); 
                 }
                 if(node->right){
                    q.push(node->right); 
                 }
              }
              if(flag)reverse(temp.begin() , temp.end());
               
              if(flag==0){
                flag = 1;
              }else{
                flag = 0;
              }
             
              ans.push_back(temp);  
          }
      return ans ;
    }
};