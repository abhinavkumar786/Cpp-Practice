//struct =  A structure that group related variables under one name
//structs can contain many different data types(string,int,double,bool,etc)
//variables in a struct are known as "members"
//members can be access with . "calss memeber access operator"
#include<iostream>
using namespace std;
struct student{
    string name;
    double gpa;
    bool enrolled;
};
int main(){
    student student1;
    student1.name = "Spongebob";
    student1.gpa = 8.5;
    student1.enrolled = true;
    cout<<student1.name<<"\n";
    cout<<student1.gpa<<"\n";
    cout<<student1.enrolled<<"\n";


 
}
