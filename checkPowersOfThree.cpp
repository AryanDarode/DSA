#include<iostream>

using namespace std;

class PowerOfThree{
    public:
    bool checkPowerOfThree(int n){

        if(n < 0) return false;

        int result = 0;
        int ans = 1;

        while (n > 0)
        {
            int rem = n % 3;

            if(rem == 2) return false;

            if(rem == 1){
                result += ans;
            }

            ans *= 3;
            n = n/3;
        }
        return result;
    }
};

int main(){
    PowerOfThree p;
    cout<<p.checkPowerOfThree(94);
    return 0;
}