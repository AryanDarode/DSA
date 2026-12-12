#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
};

class KthSmallest{
    public:
    Node *root =  NULL;
    vector<int> Arr;
    void insert(Node *root , int val){
        Node *nn = new Node;
        if(!nn) return;

        nn->data = val;
        nn->left = NULL;
        nn->right = NULL;

        if(root == NULL) {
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
            else {
                delete nn;
                return;
            }
        }
    }

    void inorder(Node *root){
        if(root == NULL) return;

        inorder(root->left);
        cout<<root->data<<" ,";
        Arr.push_back(root->data);
        inorder(root->right);
    }
    void inorder1(){
        inorder(root);
    }

    void insert1(int val){
        insert(root , val);
    }

    
    int KthElement(Node *root , int k){
        sort(Arr.begin() , Arr.end());

        return Arr[k-1];
    }

    void KthElement1(int k){
        cout<<"\nkth element :- "<<(root , k);
    }
};

int main(){
    KthSmallest k;
    k.insert1(3);
    k.insert1(4);
    k.insert1(5);
    k.insert1(6);
    k.insert1(1);
    k.insert1(2);

    k.inorder1();

    k.KthElement1(3);
    return 0;

}