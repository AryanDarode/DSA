#include<iostream>
using namespace std;

class int_break{
    public:

    int IntegerBreak(int n){
        if(n <= 2) return 1;

        if(n == 3) return 2;
        int result = 0;

        for(int k = 2 ;k<=n/2 ;k++){

            int ans = n - k; // subtracting the element 
            int product = k; // first element 

            while(ans > 4){
                product *= 3;
                ans -= 3;
            }

            product *= ans;

            result = max(result , product);
        }
        return result;
    }
};

int main(){
    int_break i;
    cout<<i.IntegerBreak(6);
    return 0;
}