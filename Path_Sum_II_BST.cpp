#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

struct Node{
    int data;
    Node *left;
    Node *right;
};

class PathSum{
    public:
    Node *root = NULL;

    void insert(Node *root , int val){
        Node *nn = new Node;

        if(!nn) return;

        nn->data = val;
        nn->left = NULL;
        nn->right = NULL;

        if(root == NULL){
            this->root = nn;
            return;
        }
        
        Node *temp = root;
        while (true)
        {
        if(val > temp->data){

            if(temp->right == NULL){
                temp->right = nn;
                return;
            }
            temp = temp->right;
        }

        else if(val < temp->data){

            if(temp->left == NULL){
                temp->left = nn;
                return;
            }
            temp = temp->left;
        }

        else{
            delete nn;
            return;
        }
    }
}

    void insert1(int val){
        insert(root , val);
    }
    vector<vector<int>> ans;
    vector<int> path;

    void solve(Node *root , int targetSum){
        if(root == NULL) return;

        path.push_back(root->data);

        // checking the leaf node it is or not 
        if(root->left == NULL && root->right == NULL){
            if(targetSum == root->data){
                ans.push_back(path);
            }
        }
        else{
            solve(root->left , targetSum - root->data);
            solve(root->right , targetSum - root->data);
        }
        path.pop_back();
    }

    vector<vector<int>> Pathsum(Node *root , int targetSum){
        ans.clear();
        path.clear();
        solve(root, targetSum);
        return ans;
    }

    void Pathsum1(int targetSum){
    vector<vector<int>> result = Pathsum(root,targetSum);

    for(auto i : result){
        for(auto j : i){
            cout << j << " ";
        }
        cout << endl;
    }
}
};

int main(){
    PathSum p;
    p.insert1(4);
    p.insert1(2);
    p.insert1(3);
    p.insert1(6);

    p.Pathsum1(9);
    return 0;
}