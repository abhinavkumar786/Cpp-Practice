#include<iostream>
using namespace std;
template<typename T, typename U>
auto maxi(T x, U y){
    return (x>y)? x:y;
}
int main(){
    cout<<maxi(1,2.1)<<'\n';
    return 0;
}

// T maxi(T x, T y){
//     return (x>y)? x:y;
// }
//can take 1 data type




// int max(int x,int y){
//     return (x>y)? x:y;
// }

// double max(double x,double y){
//     return (x>y)? x:y;
// }

// char max(char x,char y){
//     return (x>y)? x:y;
// }
// int main(){
//     // cout<<max(1.9,2.1)<<'\n';
//     cout<<max('1','2')<<'\n';
//     return 0;
// }
//with overloaded functions, not the function templates

//it describes what a function looks like.
//can be used to generate as many overloaded functions as needed, each using different data types