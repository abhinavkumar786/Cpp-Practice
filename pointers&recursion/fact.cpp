#include<iostream>
using namespace std;
int main(){
    int num,fact=1;
    cout<<"enter a number: ";
    cin>>num;
    for(int i=num;i>0;i--){
        fact*=num;
        num--;
    }
    cout<<fact;
    return 0;
}