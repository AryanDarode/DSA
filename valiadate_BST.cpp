#include<iostream>
#include<climits>

using namespace std;
struct Node {
    int data;
    Node *left;
    Node *right;
};

class validation{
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
                    temp->left = NULL;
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
        insert(root, val);
        return;
    }

    long long prev = LLONG_MIN;

    bool isValidBST(Node *root){
        if(root == NULL){
            return true;
        }

        if(!isValidBST(root->left)){
            return false;
        }

        if(root->data <= prev){
            return false;
        }

        if(!isValidBST(root->right)){
            return false;
        }
        return true;
    }

    bool isvalid(){
        return isValidBST(root);
    }

};

int main(){
    validation v;
    v.insert1(4);
    v.insert1(3);
    v.insert1(5);
    v.insert1(2);
    v.insert1(1);

    cout<<v.isvalid();
    return 0;
}
// 0 = false , 1 = true