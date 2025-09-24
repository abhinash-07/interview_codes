//longest subarray with sum = k

#include<iostream>
#include<string>

using namespace std ;

int longest_subarry(vector<int>&arr , int k){
        int n =arr.size();
            int res = INT_MIN ;
        for(int i=0 ;i<n ;i++){
            int sum = 0;
            for(int j=i ;j<n ;j++){
                sum+= arr[i];
               if(sum==k){
                res = max(res , j-i+1);
               }
            }
        }
        return res ; 

}


// using unordered_map 

int longest_sub(vector<int>&arr , int k){
       int n = arr.size();
        unordered_map<int,int> mp ;
        int sum = 0;
        int ans = 0 ;
        for(int i=0 ;i<n ;i++){
            sum+= arr[i];
            if(sum == k){
                ans = i+1 ;
            }
             if(mp.find(sum-k) != mp.end()){
                ans = max(ans , i- (mp[sum-k]));
             }   
           if(mp.find(sum) == mp.end()){
           mp[sum] = i ;
           }      
        }
        return ans ;
}



