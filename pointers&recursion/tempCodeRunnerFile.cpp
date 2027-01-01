#include <iostream>
using namespace std;

int main() {
    // Write C++ code here

    int n=4,a=n;
    for(int i=1;i<=n;i++){
        for(int z=1;z<i;z++){
            cout<<" ";
        }
        for(int j=a;j>0;j--){
            cout<<"#";
        }
        a-=1;
        cout<<'\n';
    }
    return 0;
}