#include<iostream>
#include<vector>
#include<queue>
#include<set>
using namespace std ;

class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
         priority_queue<pair<int, pair<int,int>> , vector<pair<int, pair<int,int>>> , greater<pair<int,pair<int,int>>>> pq;
         int n = heights.size();
         int m = heights[0].size();
        vector<vector<int>>dist(n ,vector<int>(m,1e9));
        //int effort = 0;
        pq.push({0,{0,0}});
        while(!pq.empty()){
            int diff = pq.top().first ;
            int x = pq.top().second.first ;
            int y = pq.top().second.second;
            pq.pop();
             if(x == n-1 && y==m-1)return diff ;
             for(int dx = -1 ;dx<=1 ;dx++){
                for(int dy=-1 ;dy<= 1 ;dy++){
                    if(abs(dx)==abs(dy))continue;
                    if(dx==0 && dy==0)continue ;
                    int newx = x+dx ;
                    int newy = y+dy;
                    if(newx >=0 && newx<n && newy>=0 && newy<m){
                       int  effort = max(abs(heights[newx][newy]-heights[x][y]) , diff);
                         if(effort < dist[newx][newy]){
                            dist[newx][newy] = effort;
                            pq.push({effort ,{newx , newy}});
                         }
                         
                    }
                }
             }
        }
      return -1;
    }
};