#include<iostream>
using namespace std;
int factorial(int num);
int main(){
    int num;
    cout<<"enter a number: ";
    cin>>num;
    cout<<factorial(num);
    return 0;
}
int factorial(int num){
    int fact=1;
    for(int i=1;i<=num;i++){
        fact*=i;
    }
    return fact;
}


















//  int num,fact=1;
//     cout<<"enter a number: ";
//     cin>>num;
//     for(int i=num;i>0;i--){
//         fact*=num;
//         num--;
//     }
//     cout<<fact;