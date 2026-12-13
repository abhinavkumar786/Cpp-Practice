#include<iostream>
using namespace std;
void walk(int steps);
int main(){
    walk(100);
    return 0;
}
void walk(int steps){
    // for(int i = 0; i<steps;i++)
    if(steps>0){
        cout<<"you take a step!\n";
        walk(steps-1);
    }
}




//stack overflow
// recursion = a programming technique where a function invokes itself from within 
// break a complex concept into a repeatable single steps 
// (iterative vs recursive)
// advantages = less code and is cleaner, useful for sorting and searching algorithms 
// disadvantages = uses more memory, slower