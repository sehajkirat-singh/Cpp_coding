#include <iostream>
using namespace std;

class Dog{
    private:
        string name;
        string colour;
        string eye_colour;
        float height;
        float length;
    public:
        void setName(string n){
            name=n;
        }
        void setColour(string c){
            colour=c;
        }
        void seteye_colour(string ec){
            eye_colour=ec;
        }
        void setHeight(int h){
            height=h;
        }
        void setLength(int l){
            length=l;
        }
        string getName(){
            return name;
        }
        string getcolour(){
            return colour;
        }
        string geteye_colour() {
            return eye_colour;
        }
        float getHeight() {
            return height;
        }
        float getlength() {
            return length;
        }


};

int main(){
    Dog Tommy;

    Tommy.setName("Tommy");
    Tommy.setColour("brown");
    Tommy.seteye_colour("brown");
    Tommy.setHeight(7);
    Tommy.setLength(12);

    cout<<"Dog's Name :"<<Tommy.getName()<<endl;
    cout<<"Dog's colour :"<<Tommy.getcolour()<<endl;
    cout<<"Dog's eye_colour :"<<Tommy.geteye_colour()<<endl;
    cout<<"Dog's Length :"<<Tommy.getlength()<<endl;
    cout<<"Dog's Height :"<<Tommy.getHeight()<<endl;

    return 0;

}