#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int orangesRotting(vector<vector<int>>&grid){
     int n = grid.size();
     int m = grid[0].size();
     vector<vector<int>>visited(n, vector<int>(m,0));
     queue<pair<pair<int, int> , int>>q;
      int cntFresh=0 ;
      
      for(int i=0 ;i<n ;i++){
        for(int j=0 ;j<m ;j++){
             if(grid[i][j] ==2){
                q.push({{i,j},0});
                visited[i][j] =1;
             }else if(grid[i][j] ==1){
                cntFresh++;
             } 
        }
      }

      if(cntFresh == 0)return 0 ;
      int time =0 ;
      while(!q.empty()){
          int x = q.front().first.first;
          int y = q.front().first.second;
        int t = q.front().second;
        q.pop();
          time = max(time, t);
          for(int dl =-1 ;dl<= 1 ;dl++){
            for(int dr = -1 ;dr<=1 ; dr++){
                 if(dl ==0 && dr==0) continue;
                 if(abs(dl) == abs(dr)) continue ;

                 int newx = x+ dl;
                 int newy = y+dr;
                 if(newx>=0 && newx<n && newy>=0 && newy<m && grid[newx][newy] ==1  && visited[newx][newy] ==0){
                     q.push({{newx , newy}, t+1});
                     visited[newx][newy] =1 ;
                     cntFresh--;
                     grid[newx][newy] ==2;
                 }
            }
          }

      }
      if(cntFresh>0)return -1;
      return time ;


    }
