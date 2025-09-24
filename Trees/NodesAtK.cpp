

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



//using namespace std ;

void parentTrack(Node * root , unordered_map<Node* , Node*> &parent_track ){
        queue<Node*>q;
        q.push(root);
        while(!q.empty()){
              Node*cur = q.front();
              q.pop();
              if(cur->left){
                parent_track[cur->left] = cur;
                q.push(cur->left);
              }
              if(cur->right){
                parent_track[cur->right] = cur;
                q.push(cur->right);
              } 
        }   
};

vector<int>distance(Node *root ,Node*tar , int k ){
      unordered_map<Node* , Node*>parent_track ;
      parentTrack(root,  parent_track);
      unordered_map<Node*, bool>visited ;
       queue<Node*>q ;
       q.push(root);
       int cur_leve = 0;
    while(!q.empty()){
       
          int size = q.size();
          if(cur_leve++ == k)break;
          for(int i=0 ;i<size ; i++){
              Node*curr = q.front();
              q.pop();
                if(curr->left && !visited[curr->left]){
                    q.push(curr->left);
                    visited[curr->left] = true;
                }
                if(curr->right && !visited[curr->right]){
                    q.push(curr->right);
                    visited[curr->right] = true ;
                }
                if(parent_track[curr] && !visited[parent_track[curr]]){
                    q.push(parent_track[curr]);
                    visited[parent_track[curr]] = true ;
                }
          }
    }

    vector<int>ans ;
    while(!q.empty()){
        Node*curr = q.front();
        q.pop();
        ans.push_back(curr->val);
    }
         return ans ;
}