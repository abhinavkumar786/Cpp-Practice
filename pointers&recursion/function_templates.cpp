#include<iostream>
using namespace std;
int max(int x,int y){
    return (x>y)? x:y;
}
int main(){
    cout<<max(1,2)<<'\n';
    return 0;
}