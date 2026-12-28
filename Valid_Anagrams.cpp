#include<iostream>
#include<algorithm>

using namespace std;

class validate{
    public:
    bool valid_Anagrams(string s , string t){
        int n = s.size();
        int m = t.size();

        if(n != m) return false;

        sort(s.begin(),s.end());
        sort(t.begin(),t.end());

        for(int i = 0;i<n;i++){
            if(s[i] != t[i]){
                return false;
            }
        }
        return true;
    }
};

int main(){
    validate v;
    string s = "Anagram";
    string t = "naagram";
    cout<<v.valid_Anagrams(s,t);
    return 0;
}