#include<iostream>
#include<algorithm>

using namespace std;
struct Node{
    int data;
    Node *left;
    Node *right;
};

class Pathsum{
    public:
    Node *root = NULL;
    void insert(Node *root , int val){
        Node *nn = new Node;

        if(!nn) return;

        nn->left = NULL;
        nn->right = NULL;
        nn->data = val;

       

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
    bool hasPathSum(Node *root ,  int targetSum){
        if(root == NULL) return false;
       
        if(root->left == NULL && root->right == NULL){
            return targetSum == root->data;
        }

        targetSum = targetSum - root->data;

        return hasPathSum(root->left , targetSum) || 
                hasPathSum(root->right , targetSum);
    }
    void insert1(int val){
        insert(root , val);
        return;
    }

    bool hasPathSum1(int targetSum){
        return hasPathSum(root , targetSum);
    }
};

int main(){
    Pathsum p;
    p.insert1(3);
    p.insert1(4);
    p.insert1(6);
    p.insert1(5);
    p.insert1(8);

    cout<<p.hasPathSum1(7);
    return 0;
}