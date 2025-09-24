#include<iostream>
#include<vector>
#include<queue>

using namespace std ;

vector<vector<int>> floodfill(vector<vector<int>>& image , int sr , int sc , int newColor){
     int n = image.size();
     int m = image[0].size();
     vector<vector<int>>visited(n, vector<int>(m,0));
     queue<pair<int, int>>q;
     q.push({sr, sc});
     visited[sr][sc] =1 ;
     int oldColor= image[sr][sc];
     image[sr][sc] = newColor;
      
     while(!q.empty()){
         int x= q.front().first ;
         int y = q.front().second;
         q.pop();
          for(int dl = -1 ;dl<=1 ;dl++){
             for(int dr =-1 ;dr<=1 ;dr++){
                 if(dl==0 && dr == 0 ) continue;
                 if(abs(dl) == abs(dr)) continue;

                 int newx = x+dl;
                 int newy = y+dr;
                 if(newx>=0 && newx<n && newy>=0 && newy<m && image[newx][newy] == oldColor && visited[newx][newy]==0){

                     q.push({newx , newy});
                     image[newx][newy] = newColor;
    
                     visited[newx][newy]=1;
                     
                 }
             }
          }
     }
     return image ;
      
 }