#include <iostream>
using namespace std;

class animal{
    public:
    string name;
    void eat(){
        cout<<name<<"is eating"<<endl;
    }
};
class dog:public animal{
    public:
        void bark(){
            cout<<name<<"is barking"<<endl;
        }
};
int main(){
    dog d;
    d.name="Tommy ";
    d.eat();
    d.bark();
    return 0;
}