#include<iostream>

using namespace std;

class solution{
    public:
    string Add_str(string num1 , string num2){
        int n1 = num1.size() - 1;
        int n2 = num2.size() - 1;

        int carry = 0;

        string re = "";

        while (n1 >= 0 || n2 >= 0 || carry > 0)
        {
            int ans1 = 0;
            int ans2 = 0;

            if(n1 >= 0){
                ans1 = num1[n1] - '0';
            }

            if(n2 >= 0){
                ans2 = num2[n2]  - '0';
            }

            int result = ans1 + ans2 + carry;

            re = char(result % 10 + '0') + re;

            carry = result / 10;

            n1--;
            n2--;
        }
        return re;  
    }
};

int main(){
    solution s;
    cout<<s.Add_str("11","23");
    return 0;
}