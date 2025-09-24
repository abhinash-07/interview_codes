#include<iostream>
#include<string>
#include<queue>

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


vector<vector<int>>levelorder(Node*root){
      queue<Node*>q;
      vector<vector<int>>ans ;
      if(root == nullptr){
        return ans ;
      }

      q.push(root);
      while(!q.empty()){

        vector<int>level ;
      for(int i=0 ;i<q.size() ; i++){
        
        Node* front1 = q.front();
           q.pop();
           if(front1->left)q.push(front1->left);
           if(front1->right)q.push(front1->right);
           level.push_back(front1->val);
      }
      ans.push_back(level);
    }
    return ans ;
}


int main(){
     
}
