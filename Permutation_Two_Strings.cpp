#include<iostream>
#include<algorithm>

using namespace std;

class solution{
    public:

    int permutation(string s , string t){
        int n = s.size();
        int m = t.size();

        int ans = 0;

        for(int i = 0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(s[i] == t[j]){
                    ans += abs(i - j);
                    break;
                }
            }
        }
        return ans;
    }
};

int main(){
    solution s1;
    string s = "aryan";
    string t = "yanar";
    cout<<s1.permutation(s,t);
    return 0;
}