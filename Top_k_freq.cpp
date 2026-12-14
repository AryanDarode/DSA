#include<iostream>
#include<vector>
#include<queue>
#include<unordered_map>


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
    
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        
        unordered_map<int , int> mp;

        for(int i = 0;i<n;i++){
            mp[nums[i]]++;
        }
        
        priority_queue<pair<int,int>> maxHeap;

        for(auto [num , count] : mp){
            maxHeap.push({count , num});
        }
        vector<int> ans;
        
        while(k > 0 && !maxHeap.empty()){
            ans.push_back(maxHeap.top().second);
            maxHeap.pop();
            k--;
        }

        return ans;
        }
};
