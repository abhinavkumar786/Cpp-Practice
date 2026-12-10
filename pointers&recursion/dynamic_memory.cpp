#include<iostream>
using namespace std;
int main(){
    //dynamic memory = memory that is allocated after the program is already compiled & running.
    //use the 'new' operator to allocate memory in the heap rather than the stack
    //useful when we don't know how much memory we wil need. Makes our programs more flexible, especially when accepting user input.
    int *pNum=NULL;
    pNum = new int;
    *pNum = 21;
    cout<<"address: "<<pNum<<'\n';
    cout<<"value: "<<*pNum<<'\n';
    delete pNum;
    //if not used --> memory leak 
    return 0;
}