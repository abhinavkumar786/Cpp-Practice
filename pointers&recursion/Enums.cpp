//enum = enumrations, a user defined data type that consists of paired named integer constants
//great if you have a set of potential options
#include<iostream>
using namespace std;
enum Day {sunday=0, monday=1, tuesday=2, wednesday=3,thursday=4, friday=5,saturday=6};
int main(){

    // string today = "sunday";
    //cant use string within switches as below, switch quantity not an integer
    //so we will use this below
    Day today= sunday;
    switch(today){

        // case "sunday":, change to enum data type
        case sunday:
            cout << "It is Sunday!\n";
            break;

        case monday:
            cout << "It is Monday!\n";
            break;

        case tuesday:
            cout << "It is Tuesday!\n";
            break;

        case wednesday:
            cout << "It is Wednesday!\n";
            break;

        case thursday:
            cout << "It is Thursday!\n";
            break;

        // case friday:
        //     cout << "It is Friday!\n";
        //     break;

        case friday:
            cout << "It is Friday!\n";
            break;

        case saturday:
            cout << "It is Saturday!\n";
            break;
    }

    return 0;
}