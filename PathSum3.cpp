#include<iostream>
#include<algorithm>

using namespace std;

struct Node{
    Node *left;
    Node *right;
    int data;
};

class Count{
    public:
    Node *root = NULL;

    void insert(Node *root, int val){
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
            if(val < root->data){

                if(temp->left == NULL){
                    temp->left = nn;
                    return;
                }
                temp = temp->left;
            }
            else if(val > root->data){
                if(temp->right == NULL){
                    temp->right = nn;
                    return;
                }
                temp = temp->right;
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

    int Solve(Node *root ,int targetSum){
        if(root == NULL){
            return 0;
        }

        int count = 0;

        if(root->data == targetSum){
            count++;
        }

        count += Solve(root->left , targetSum - root->data);
        count += Solve(root->right , targetSum - root->data);

        return count;
    }

    int PathSum(Node *root , int targetSum){
        if(root == NULL) return  0;
        int count = Solve(root , targetSum);

        count += PathSum(root->left , targetSum);
        count += PathSum(root->right , targetSum);


        return count;
    }

    int PathSum1(int targetSum){
        return PathSum(root , targetSum);
    }
};

int main(){
    Count c;
    c.insert1(3);
    c.insert1(5);
    c.insert1(2);

    cout<<c.PathSum1(8);

    return 0;
}