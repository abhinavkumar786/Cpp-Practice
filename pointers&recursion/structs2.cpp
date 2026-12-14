//pass structs as arguments
#include<iostream>
using namespace std;
struct Car{
    string model;
    int year;
    string color;
};
void printCar(Car &car);
int main(){
    Car car1;
    car1.model = "Mustang";
    car1.year = 2026;
    car1.color = "black";

    Car car2;
    car2.model = "BMW";
    car2.year = 2026;
    car2.color = "GREY";
    cout<<&car1<<'\n';
    printCar(car1);
    return 0;
}
void printCar(Car &car){
    cout<<&car<<'\n';
    cout<<car.model<<'\n';
    cout<<car.year<<'\n';
    cout<<car.color<<'\n';
}
//with & or without