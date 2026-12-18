#include<iostream>
#include<math.h>
using namespace std;

class solution{
    public:

    bool sum_of_sq_num(int c){
        long long i = 0;
        long long j = sqrt(c);

        while(i <= j){
            long long ans = i*i + j*j;

            if(ans == c){
                return true;
            }
            else if(ans < c){
                i++;
            }
            else{
                j--;
            }
        }
        return false;
    }
};

int main(){
    solution s;
    cout<<s.sum_of_sq_num(26);
    return 0;
}