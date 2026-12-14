//enum = enumrations, a user defined data type that consists of paired named integer constants
//great if you have a set of potential options
#include<iostream>
using namespace std;
enum Day {sunday=0, monday=1, tuesday=2, wednesday=3,thursday=4, friday=5,saturday=6};
enum Flavor {vanilla, chocolate, strawberry, mint};
//if we didnt assign integer values to these names like vanilla ......, then it implicitly assigns first value to 0 then 1 then 2......
int main(){

    // string today = "sunday";
    //cant use string within switches as below, switch quantity not an integer
    //so we will use this below
    Day today= friday;
    switch(today){

        // case "sunday":, change to enum data type
        case 0:
            cout << "It is Sunday!\n";
            break;

        case 1:
            cout << "It is Monday!\n";
            break;

        case 2:
            cout << "It is Tuesday!\n";
            break;

        case 3:
            cout << "It is Wednesday!\n";
            break;

        case 4:
            cout << "It is Thursday!\n";
            break;

        // case friday:
        //     cout << "It is Friday!\n";
        //     break;

        case 5:
            cout << "It is Friday!\n";
            break;

        case 6:
            cout << "It is Saturday!\n";
            break;
    }

    return 0;
}