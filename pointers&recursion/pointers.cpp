#include<iostream>
using namespace std;
int main(){
    //variable that stores a memory address of another variable
    //sometimes it's easier to work with an address.
    //telling people to get the pizza from a address, no need of carrying it door to door
    //& address-of operator
    //* dereference operator
    string name = "bro";
    int age=21;

    string freepizza[5]={"p1","p2","p3","p4","p5"};
    // string *pfreepizza=&freepizza;no need of writing & as string array is itself a address
    string *pfreepizza=freepizza;
    
    int *pAge=&age;
    string *pName = &name;
    cout<<*pName<<"\n";
    cout<<*pAge<<"\n";
    cout<<*pfreepizza;
    return 0;
}