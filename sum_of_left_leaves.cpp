#include<iostream>
#include<algorithm>

using namespace std;
struct  Node{
    Node *left;
    Node *right;
    int data;
};

class solution{
    public:
    int sum = 0;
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
            else{
                delete nn;
                return;
            }
        }
    }

    void insert1(int val){
        insert(root , val);
    }

    void leftTree(Node *root){
        if(root == NULL){
            return;
        }
        // finding the leaf Node 
        Node *temp = root;

        if(temp->left != NULL && 
            temp->left->left == NULL &&
            temp->left->right == NULL){
                sum += temp->left->data;
            }
        
        leftTree(root->left);
        leftTree(root->right);
    }
    int Sum_left_leaves(){
        leftTree(root);
        return sum;
    }
};

int main(){
    solution s;
    s.insert1(2);
    s.insert1(5);
    s.insert1(1);
    s.insert1(6);
    s.insert1(7);

    cout<<s.Sum_left_leaves();
}