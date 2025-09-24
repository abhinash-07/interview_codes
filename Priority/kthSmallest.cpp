
#include<iostream>

// max_heap == priority_queue<int>pq;
// min_heap == priority_queue<int, vector<int>, greater<int>>pq;


#include<vector>
#include<queue>
using namespace std ;


int kthsmallest(vector<int>& arr , int k){
    priority_queue<int> pq ;
    for(int i= 0 ;i< arr.size() ;i++){
        pq.push(arr[i]);
        if(pq.size() > k){
            pq.pop();
        }
    }
     return pq.top();
}



int main(){

    vector<int>arr1 ;
    arr1.push_back(7);
    arr1.push_back(10);
    arr1.push_back(4);
    arr1.push_back(3);
    arr1.push_back(20);
    int k = 3;
    int result = kthsmallest(arr1, k);
    cout << "The " << k << "rd smallest element is: " << result << endl;
    return 0;
}