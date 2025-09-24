#include<iostream>
#include<string>
#include<queue>
#include<sstream>

using namespace std ;

 // Definition for a binary tree node.
  struct TreeNode {
      int val;
      TreeNode *left;
      TreeNode *right;
      TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  };
 
class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
         if(root == nullptr)return "";
         string res = "";

          queue<TreeNode*>q ;
          q.push(root);

          while(!q.empty()){
               TreeNode*curr = q.front();
               q.pop();
               if(curr == nullptr){ 
                res.append("#,");
                continue;
               }
               else {res.append(to_string(curr->val) + ',');}

           q.push(curr->left);
           q.push(curr->right);

          }    
  
      return res ;

    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
             if(data.empty())return nullptr ;
             stringstream s(data);
             string str ;
             getline(s,str, ',');
        TreeNode*root = new TreeNode(stoi(str));
        queue<TreeNode*>q ;
        q.push(root);

        while(!q.empty()){
            TreeNode*node = q.front();
            q.pop();
          if(!getline(s,str,','))break;
              if(str != "#"){
                 
                  TreeNode*leftnode = new TreeNode(stoi(str));
                  node->left = leftnode;
                   q.push(leftnode);
              }
                if(!getline(s,str,','))break;
                 if(str != "#"){
                    TreeNode*rightnode = new TreeNode (stoi(str));
                    node->right = rightnode;
                    q.push(rightnode);
                 }       
        }
        return root ;

    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));