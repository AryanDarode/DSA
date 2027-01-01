#include<iostream>
#include<algorithm>
#include<queue>

using namespace std;

struct Node{
    Node *left;
    Node *right;
    int data;
};

class solution{
    public:
    Node *root = NULL;
    int ans = 0;

    void insert(int val){
        Node *nn = new Node;
        if(!nn) return;

        nn->data = val;
        nn->left = NULL;
        nn->right = NULL;

        if(root == NULL){
            root = nn;
            return;
        }
        
        queue<Node *> q;
        q.push(root);

        while(!q.empty()){
            Node *temp = q.front();
            q.pop();

            if(temp->left == NULL){
                temp->left = nn;
                return;
            }
            else{
                q.push(temp->left);
            }
            if(temp->right == NULL){
                temp->right = nn;
                return;
            }
            else{
                q.push(temp->right);
            }
        }
    }
    void inorder(Node *root){
            if(root == NULL){
                return;
            }

            inorder(root->left);
            cout<<root->data<<" ,";
            inorder(root->right);
    }
    void inorder1(){
        inorder(root);
    }

    int solve(Node *root){
        if(root == NULL) return 0;

        int right = solve(root->right);
        int left = solve(root->left);

        int l = 0;
        int r = 0;

        if(root->left != NULL && root->data == root->left->data){
            l = left + 1;
        }

        if(root->right != NULL && root->data == root->right->data){
            r = right + 1;
        }

        ans = max(ans , l + r);

        return max(l , r);
    }
    int longestUnivaluePath(Node* root) {
        if(root == NULL) return 0;

        solve(root);

        return ans;
    }
    int longest(){
        return longestUnivaluePath(root);
    }

};

int main(){
    solution s;
    s.insert(4);
    s.insert(5);
    s.insert(5);
    s.insert(5);
    s.insert(3);

    s.inorder1();

    cout<<"\n ans :- "<<s.longest();
    return 0;
}