// User function Template for C++

#include<iostream>
#include<string>
#include<queue>
#include<set>
using namespace std ;

class Solution {
  public:
    int countDistinctIslands(vector<vector<int>>& grid) {
        //  sfsdf code here
        int n = grid.size();
        int m = grid[0].size();
          
         queue<pair<int,int>>q ;
         set<vector<pair<int,int>>>st ;
         vector<vector<int>>vis(n,vector<int>(m,0));
         
         for(int i=0 ;i<n ;i++){
            for(int j=0 ;j<m ;j++){
                if(!vis[i][j] && grid[i][j] ==1){
                     vector<pair<int,int>>temp;
                     q.push({i,j});
                     int basex = i;
                     int basey= j;
                     vis[i][j]=1;
                     while(!q.empty()){
                        int x = q.front().first;
                         int y = q.front().second;
                       q.pop();  
                        for(int dx= -1 ;dx<=1 ;dx++){
                            for(int dy=-1 ;dy<=1 ;dy++){
                                if(abs(dx) == abs(dy))continue;
                                if(dx==0 && dy ==0) continue;
                                int newx= x+dx;
                                int newy = y+dy;
                            
                            if(newx>=0 && newx<n && newy>=0 && newy<m && grid[newx][newy]==1 && !vis[newx][newy]){    
                                temp.push_back({newx - basex , newy-basey});
                                vis[newx][newy]=1;
                                q.push({newx,newy});
                            }
                            }
                        }
                     }
                     st.insert(temp);
                     
                }
            }
        }
         return st.size();
    }
};
