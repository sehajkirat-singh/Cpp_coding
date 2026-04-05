#include <iostream>
#include <string>

using namespace std;

class Shape{
    public:
        virtual float area(int a, int b)=0;

};

class Circle:public Shape{
    public:
        float area(int a, int b){
            float area;
            area=3.14*a*a;
            cout<<"\nDrawing area of circle."<<area;
            return area;
        }
};

class Rhombus:public Shape{
    public:
         float area(int a, int b){
            float area;
            area=a*b;
            cout<<"\nDrawing a area pf rhombus.%f"<<area;
            return area;
        }
};

class number {
    public : int sum(int x, int y){
        return x+y;
    }

    public : int sum(int x, int y, int z){
        return x+y+z;
    }

    public : string sum(char t, char u){
        string c;
        g=""s+t+u;
        return c;
    }


};
int main(){
    Shape*s;
    Circle c;
    Rhombus r;
    int a=2;
    int b=9; int d=3;
    int sum1;
    float area1;
    char g='s', h='a';
    string h1;
    s=&c;
    area1=s->area(a,b);
    s=&r;
    area1=s->area(a,b);
    number n1;
    sum1=n1.sum(a,b);
    cout<<"\nsum="<<sum1;
    sum1=n1.sum(a,b,d);
    cout<<"\nsum="<<sum1;
    h1=n1.sum(g,h);
    cout<<"\nsum="<<h1;
     

    return 0;
}