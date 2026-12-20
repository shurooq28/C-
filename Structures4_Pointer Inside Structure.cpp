#include<iostream>

using namespace std;

struct  Student
{ int age;

 float* grade;
};

int main(){

    float g = 90.5;
    Student s1= {20, &g};

    cout<<s1.age<<"\n";

    cout<<s1.grade<<"\n"; // address of g
    cout<<&g<<"\n";
    cout<<*s1.grade<<"\n";

    *s1.grade= 99;
    cout<<*s1.grade<<"\n";
    cout<<g<<"\n";

//The -> operator is used when you access a structure object's members through a pointer to that structure.
}

