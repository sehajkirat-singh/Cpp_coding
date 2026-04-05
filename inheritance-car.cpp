#include <iostream>
using namespace std;

class Vehicle{
    public: 

        int speed;
        void setSpeed(int s){
            speed=s;
        }
        void showSpeed(){
            cout<<"Speed :"<<speed<<"Km/h"<<endl;
        }
        string name;
        void setName(string n){
            name=n;
        }
        void showName(){
            cout<<"Car :"<<name<<endl;
        }
};

class Car:public Vehicle{
    public: int doors;
    void setDoors(int d){
        doors=d;

    }
    void showDetails(){
        cout<<"number of doors :"<< doors <<endl;
      
    }
};
int main(){
    Car Etios;
    Etios.setName("Etios");
     Etios.showName();
    Etios.setSpeed(165);
    Etios.setDoors(4);
    Etios.showSpeed();//inherited from Vehicle 
    Etios.showDetails();//own
    return 0;
}