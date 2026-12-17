#include<iostream>
using namespace std;

class solution{
    public:
    int Unique_Num(int n){
        if(n == 0) return 1;
        
        int  result = 10;
        int count = 9;
        int num = 9;

        for(int i = 2;i<=n && i<= 10;i++){
            count = count*num;
            result = result + count;
            num--;
        }
        return result;
    }
};

int main(){
    solution s;
    cout<<s.Unique_Num(3);
    return 0;
}