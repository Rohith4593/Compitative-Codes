#include<iostream>
#include<bits\stdc++.h>
using namespace std;

class students{
    public: // Access specifier
        int age=5;  // attributes
        string name="ak";     
        void display();

        students(int age,string name){
            cout<<this->age;
            cout<<age;   
        }

        ~students(){}
};
void students::display(){
    cout<<"age "<<age;
    cout<<"name "<<name;
}

//:: scope resolution operator
int main(){
    
    students obj(8,"ro");
    obj.age=7;
    obj.name="Rohith";
    obj.display();

}