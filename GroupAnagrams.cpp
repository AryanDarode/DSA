#include<iostream>
#include<unordered_map>
#include<vector>
#include<algorithm>

using namespace std;

class Group_Anagrams{
    public:

    vector<vector<string>> Group(vector<string> strs){
        int n = strs.size();

        unordered_map<string ,vector<string>> mp; 

        vector<vector<string>> ans;

        for(int i = 0;i < n;i++){
            string s = strs[i];

            sort(s.begin(),s.end());

            mp[s].push_back(strs[i]);
        }

        for(auto it : mp){
            ans.push_back(it.second);
        }
        for(int i = 0; i < ans.size(); i++) {

            for(int j = 0; j < ans[i].size(); j++) {
                cout << ans[i][j] << " ";
            }

            cout << endl;
        }
    }
};


int main(){
    Group_Anagrams g;
    vector<string> strs = {"ate" , "eat" , "tea", "ent","net","ten","age"};
    g.Group(strs);
    return 0;
}