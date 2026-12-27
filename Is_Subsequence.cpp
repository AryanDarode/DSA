#include<iostream>
#include<string>

using namespace std;

class solution{
    public:
    bool Sequence(string s ,string t){
        int n = s.size();
        int m = t.size();

        int st = 0;

        for(int i = 0;i<n;i++){
            if(st < m && s[st] == t[i]){
                st++;
            }
        }

        if(st == m){
            return true;
        }

        return false;
    }
};

int main(){
    solution s;
    string s1 = "abc";
    string t = "axbjc";

    cout<<s.Sequence(s1,t);

    return 0;
}