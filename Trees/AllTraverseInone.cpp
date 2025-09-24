#include<iostream>
#include<string>
#include<vector>
#include<stack>

using namespace std ;

class TreeNode{
    public:
    int val ;
    TreeNode *left ;
    TreeNode*right ;

    TreeNode(int val){
        this->val = val;
        left = nullptr;
        right = nullptr ;
    }

};

vector<int>preinPost(TreeNode*root){
        stack< pair<TreeNode* ,int>>st ;
        vector<int>pre , in , post ;
        st.push({root,1});
        
        while(!st.empty()){
            auto[node , val] = st.top();
            st.pop();
            if(val == 1){
                pre.push_back(node->val);
                val ++;
                st.push({node,val});
                if(node->left){
                    st.push({node->left , 1});
                }
            }else if(val == 2){
                 in.push_back(node->val);
                 val++;
                 st.push({node ,val});
                 if(node->right){
                    st.push({node->right , 1});
                 }
            }else{
                post.push_back(node->val);
            }
        }
}
