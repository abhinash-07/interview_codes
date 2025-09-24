#include<iostream>
#include<vector>
#include<queue>

using namespace std;

bool isBipartite2(int node , vector<int>adj[] , vector<int>color ){
     queue<int>q;
     q.push(node);
     color[node]=1;

     while(!q.empty()){
         int curr = q.front();
         q.pop();
         for(auto it:adj[curr]){
             if(color[it] == -1){
                color[it] = 1 - color[curr];
                q.push(it);
             }else if(color[it] == color[curr]){
                 return false;
             }
         }


     }
     return true;
}


bool isBipartite2(int node , vector<int>adj[], vector<int>color){
    queue<int>q;
    q.push(node);
while(!q.empty()){
     int front = q.front();
     q.pop();
     for(auto it:adj[front]){
         if(color[it] == -1){
            color[it] = 1 - color[front];
         }else if(color[it] == color[front]){
            return false ;
         }
     }

}
     return true;
}

int main(){
    int n , m;
    cin>>n>>m;
    vector<int>adj[n+1];
    for(int i=0;i<m ;i++){
        int u ,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);

    }
    vector<int>color(n+1 , -1);
    bool isBipartite = true ;
    for(int i=1 ;i<=n ;i++){
        if(color[i] == -1){
            if(isBipartite2(i,adj,color) == false){
                isBipartite = false;
                break;
            }
        }
    }
    cout<<(isBipartite ? "YES" : "NO")<<endl;
    return 0;
}
