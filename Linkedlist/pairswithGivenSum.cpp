// User function Template for C++

//Doubly linked list node class
#include<iostream>
#include<string>

#include<vector>
using namespace std ;

class Node
{
public:
    int data;
    Node *next, *prev;
    Node(int val) : data(val), next(nullptr), prev(nullptr)
    {
    }
};


class Solution {
  public:
    vector<pair<int, int>> findPairsWithGivenSum(Node *head, int target) {
        // code here
            vector<pair<int,int>>ans ;
            Node *left = head ;
            
            Node *temp = head ;
            Node *right = nullptr ;
            
            while(temp){
                 right = temp ;
                 temp = temp ->next ;
            }
            
            while(left->data < right->data){
                 int sum = left->data + right->data ;
                 if(sum == target){
                      ans.push_back({left->data , right->data});
                      left = left->next ;
                      right = right->prev ;
                 }else if(sum>target){
                        right = right->prev;   
                 }else{
                     left = left ->next ;
                 }
            }
            return ans ;
    }
};