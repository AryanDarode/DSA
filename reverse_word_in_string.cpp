#include<iostream>
#include<vector>
#include<string>


using namespace std;

class reverse_string{
    public:
    string reverse(string s){
        int n = s.size();
        string word = "";
        string ans = "";

        vector<string> re;

        for(int i = 0;i<n;i++){
            if(s[i] != ' '){
                word = word + s[i];
            }
            else{
                if(word != ""){
                    re.push_back(word);
                    word = "";
                }
            }
        }
        if(word != ""){
            re.push_back(word);
        }

        for(int i = re.size() -1;i >= 0;i--){
            ans = ans + re[i];

            if( i != 0){
                ans = ans + " ";
            }
        }
        return ans;
    }
};

int main(){
    reverse_string r;
    string s = "Aryan is  boy that";
    cout<<r.reverse(s);
    return 0;
}