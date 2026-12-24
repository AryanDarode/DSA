#include<iostream>
#include<vector>

using namespace std;

class string_com{
    public:
    int compress(vector<char>& chars){
        int n = chars.size();

        int count = 1;
        int ans = 0;

        if(n == 1) return 1;

        vector<char> re;

        for(int i = 0;i<n;i++){
            
            if(i < n-1 && chars[i] == chars[i+1]){
                count++;
            }

            else{
                re.push_back(chars[i]);

                if(count > 1){
                    string str = to_string(count);

                    for(int i = 0;i<str.size();i++){
                        re.push_back(str[i]);
                    }
                }
                count = 1;
            }
        }
        for(int i = 0;i<re.size();i++){
            chars[i] = re[i];
        }

        return re.size();
    } 
};

int main(){
    string_com s;

    vector<char> chars = {'a','a','b','b','b','c','c','c'};

    int ans = s.compress(chars);

    cout << "Compressed length: " << ans << endl;

    cout << "Compressed array: ";

    for(int i = 0; i < ans; i++) {
        cout << chars[i] << " ";
    }
    return 0;
}