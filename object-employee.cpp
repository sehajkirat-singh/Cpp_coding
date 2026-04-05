#include <iostream>
using namespace std;

class Employee {
private:
    string name;
    float salary;
public:
    string getName(){
        return name;
    }
    float getsalary(){
        return salary;
    }
    void setName(string n) {
        name=n;
    }  
    void setSalary(int s) {
        salary=s;
    }
    void displaydetails() {
        cout<<"Employee's Name :"<<name<<endl;
        cout<<"Salary :"<<salary<<endl;
    }
};

int main(){
    
    Employee emp;
    emp.setName("Spidey");
    emp.setSalary(25000);
    emp.displaydetails();
    return 0;
}