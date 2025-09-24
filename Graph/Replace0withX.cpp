// User function Template for C++
#include<vector>
#include<iostream>
#include<queue>

using namespace std ;

class Solution {
  public:
    vector<vector<char>> fill(vector<vector<char>>& mat) {
        // code here
           int n = mat.size();
           int m = mat[0].size();
           
           vector<vector<int>>vis(n,vector<int>(m,0));
            
            queue<pair<int,int>>q;
            for(int i=0 ;i<n ;i++){
                for(int j=0 ;j<m ;j++){
                    if(i==0 && mat[i][j] == 'O'){
                        vis[i][j]=1;
                        q.push({i,j});
                    }
                    if(i==n-1 && mat[i][j] =='O'){
                        vis[i][j] = 1;
                        q.push({i,j});
                    }
                    
                    if(j==0 && mat[i][j] == 'O') {
                        vis[i][j] =1;
                        q.push({i,j});
                    }
                    if(j== m-1 && mat[i][j] == 'O'){
                        vis[i][j]=1;
                        q.push({i,j});
                    }
                }
            }
            
            while(!q.empty()){
                int x = q.front().first;
                int y = q.front().second;
                 q.pop();
                 
                 for(int dx= -1 ; dx<=1 ;dx++){
                     for(int dy= -1 ;dy<=1 ; dy++){
                         if(dx==0 && dy==0)continue;
                         if(abs(dx) == abs(dy))continue;
                         int newx = x+dx;
                         int newy = y+dy;
                         if(newx>=0 && newx<n && newy>=0 && newy<m && mat[newx][newy] == 'O' && !vis[newx][newy]){
                             vis[newx][newy]=1;
                             q.push({newx,newy});
                         }
                     }
                 }
            }
            
            for(int i=0 ;i<n ;i++){
                for(int j=0 ;j<m ;j++){
                    if(mat[i][j]=='O' && !vis[i][j]){
                        mat[i][j]= 'X';
                    }
                }
            }
           
           return mat;
    }
};