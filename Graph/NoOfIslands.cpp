#include<iostream>
#include<vector>
#include<queue>
#include<set>

using namespace std ;

void bfs(vector<vector<char>>&grid, int i, int j, vector<vector<int>>&visited){

     
    int n = grid.size();
    int m = grid[0].size();
  
    queue<pair<int,int>>q;
    q.push({i,j});
    visited[i][j] =1 ;
    while(!q.empty()){
         int x = q.front().first;
         int y = q.front().second;
         q.pop();
      
         for(int dl = -1 ; dl<=1 ;dl++){
            for(int dr = -1 ;dr<= 1 ;dr++){
                  
                if(dl ==0 && dr ==0)continue ;
                 int newX = x+ dl;
                 int newY = y+ dr;
                 if(newX>=0 && newX<n && newY>=0 && newY<m && grid[newX][newY] =='1' && visited[newX][newY] ==0){
                    q.push({newX , newY});
                    visited[newX][newY] =1 ;
                  

                 }
            }
         }
    }

}
    

int numOfIsland(vector<vector<char>>&grid){
     
    int n = grid.size();
    int m = grid[0].size();
    vector<vector<int>>visited(n, vector<int>(m, 0));
    int cnt =0;

    for(int i=0 ;i<n; i++){
        for(int j=0 ;j<m ;j++){
            if(grid[i][j] =='1' && visited[i][j] ==0){
                cnt++;
                bfs(grid, i, j, visited);
            }
        }
    }
    return cnt ;
     
}