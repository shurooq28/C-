#include <iostream>
#include<string>

using namespace std;

struct Student{
string name;
int age; 
float mark;
};

int main (){
    Student s1;

    s1.name="Shurooq";
    s1.age= 15;
    s1.mark= 100;
cout<<"Name: "<<s1.name<<"\n";
cout<<"Age: "<<s1.age<<"\n";
cout<<"Mark: "<<s1.mark<<"\n";

cout<<"****************************************** "<<"\n";
// another method

Student s2 = {"Ali", 15, 95};

cout<<"Name: "<<s2.name<<"\n";
cout<<"Age: "<<s2.age<<"\n";
cout<<"Mark: "<<s2.mark<<"\n";
return 0;

};