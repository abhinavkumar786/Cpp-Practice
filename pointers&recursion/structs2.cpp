//pass structs as arguments
#include<iostream>
using namespace std;
struct Car{
    string model;
    int year;
    string color;
};
void printCar(Car &car);
void paintCar(Car &car, string color);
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
    paintCar(car1,"silver");
    paintCar(car2,"gold");
    printCar(car1);
    printCar(car2);
    
    return 0;
}
void printCar(Car &car){
    cout<<&car<<'\n';
    cout<<car.model<<'\n';
    cout<<car.year<<'\n';
    cout<<car.color<<'\n';
}
//with & or without
void paintCar(Car &car, string color){
    car.color = color;
    //if we use copies not reference then the color wont change
}