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


int width(Node*root){
       if(!root)return 0;
       int ans =0 ;
       queue<pair<Node*,int>>q ;
       q.push({root ,0});
      
       while(!q.empty()){
      //  Node* cur_node = q.front().first;
        int size = q.size();
       int mmin  = q.front().second;
           int first , last ;
       for(int i=0; i<size ;i++){
             Node*curr = q.front().first ;
             int curr_id = q.front().second - mmin;  
             if(i==0)first = curr_id ;  
             if(i==size-1)last = curr_id ;  
           q.pop();
           if(curr->left)q.push({curr->left , curr_id*2+1});
              if(curr->right)q.push({curr->right , curr_id*2+2});

   }
   ans= max(ans,last-first+1);
       }
       return ans;

}