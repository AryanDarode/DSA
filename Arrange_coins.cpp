#include<iostream>
using namespace std;

class Arrange_Coin{
    public:

    int Arrange(int n){

        int count = 0;
        int i = 1;

        while(n >= i)
        {
            n = n - i;
            count++;
            i++;
        }
        return count;
    }
};

int main(){
    Arrange_Coin a;
    cout<<a.Arrange(4);
    return 0;
}