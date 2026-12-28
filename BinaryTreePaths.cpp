#include<iostream>
#include<vector>
#include<queue>

using namespace std;

struct TreeNode{
    int val;
    TreeNode *right;
    TreeNode *left;

    TreeNode(int x) {
        val = x;
        left = NULL;
        right = NULL;
    }
};

class BinaryTreePath{
    public:
    TreeNode *root = NULL;
    TreeNode* insert(TreeNode* root, int val) {
        TreeNode *nn = new TreeNode(val);

        if(root == NULL){
            return nn;
        }
        
        queue<TreeNode*> q;
        q.push(root);
        
        while(!q.empty()){
            TreeNode *temp = q.front(); 

            q.pop();
            if(temp->left == NULL){
                temp->left = nn;
                return root;
            }
            else{
                q.push(temp->left);
            }

            if(temp->right == NULL){
                temp->right = nn;
                return root;
            }
            else{
                q.push(temp->right);
            }
        }
        return root;
       
    }
    void insert1(int  val){
        root = insert(root, val);
    }

    void solve(TreeNode *root , string re, vector<string>& ans){
        if(root == NULL) return;

        re += to_string(root->val);
        
        if(root->left == NULL && root->right == NULL){
            ans.push_back(re);
            return;
        }

        re += "->";

        solve(root->left , re , ans);
        solve(root->right , re , ans);

    }

    vector<string> TreePath(TreeNode *root){

        vector<string> ans;
        string re = "";
        solve(root , re , ans);

        return ans;
    }
    void Treepath1(){
         vector<string> ans = TreePath(root);

        for(int i = 0; i < ans.size(); i++){
            cout << ans[i] << endl;
        }
    }
};

int main(){
    BinaryTreePath b;
    b.insert1(23);
    b.insert1(2);
    b.insert1(3);
    b.insert1(5);

    b.Treepath1();

    return 0;
}