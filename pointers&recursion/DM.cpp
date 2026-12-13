#include<iostream>
using namespace std;
int main(){
    char *pGrades=NULL;
    int size;
    cout<<"how many grades to enter in?: ";
    cin>>size;
    pGrades = new char[size];
    for(int i=0;i<size; i++){
        cout<<"enter grades #"<<i+1<<": ";
        cin>>pGrades[i];
    }
    for(int i=0;i<size;i++){
        cout<<pGrades[i]<<" ";
    }
    delete[] pGrades;
    return 0;
}
// pGrades[0] = 'A';
// pGrades[1] = 'B';
// pGrades[2] = 'A';
// pGrades[3] = 'C';
// pGrades[4] = 'B';
// Important: Although pGrades is a pointer, you can use it just like an array here.

// This is because C++ allows pointer indexing.
// pGrades[i] is equivalent to *(pGrades + i)
