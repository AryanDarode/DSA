// minimum-absolute-difference-in-bst
#include<iostream>
#include<algorithm>
#include<vector>
#include <climits>

using namespace std;
struct Node{
    int data;
    Node *left;
    Node *right;
};

class solution{
    public:
    Node *root = NULL;
    void insert(Node *root ,int val){
        Node *nn = new Node;
        if(!nn) return;
        nn->left = NULL;
        nn->right = NULL;
        nn->data = val;

        if(root == NULL){
            this->root = nn; // for updating the root
            return;
        }
        Node *temp = root;

        while(true){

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
            else {
                delete nn;
                return;
            }
        }
    }
    void insert1(int val){
        insert(root,val);
    }
    vector<int> Arr;
    void traversal(Node *root){
        if(root == NULL){
            return;
        }

        traversal(root->left);
        Arr.push_back(root->data);
        traversal(root->right);
    }

    int MindiffBST(Node *root){
        traversal(root);

        int n =Arr.size();

        int ans = INT_MAX;

        for(int i = 0;i<n-1;i++){
            int re = Arr[i+1] - Arr[i];

            ans = min(ans,re);
        }
        return ans;
    }

    void MIN(){
        cout<<"Minimum difference :- "<<MindiffBST(root);
    }
};

int main(){
    solution s;
    s.insert1(2);
    s.insert1(3);
    s.insert1(7);
    s.insert1(1);
    s.insert1(0);

    s.MIN();
    return 0;
}