#include <iostream>
#include <string>

using namespace std;

class Car{
    public:
    string brand;
    string model;
    int year;

    //constructors 
    Car(string b, string m, int y){
        brand = b;
        model = m;
        year = y;
    }


void displayInfo(){
    cout << "car: " << year <<" " << brand <<" " <<model <<endl;
}

void startEngine(){
    cout<< "The "<< brand<< " "<< model<< "'s engine is now running."<<endl;
}
};

int main(){

    Car car1("Toyota", "Corolla", 2023);
    Car car2("Honda", "civic", 2024);

    car1.displayInfo();
    car1.startEngine();

    car2.displayInfo();

    return 0;
}