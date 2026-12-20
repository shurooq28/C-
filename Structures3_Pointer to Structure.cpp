#include<iostream>

using namespace std;

struct Student{
    int Age; // Age is structure object
    float Grade;
};

int main (){
    Student s1={20, 90.5}; // s1 is an object from strucure Student

    cout<< s1.Age<<"  ";
    cout<< s1.Grade<<"\n";

    //Access structure elements through pointer

Student *p = &s1; // Pointer to the object s1 of the structure Student
p->Age=22;
p->Grade=99;

cout<< s1.Age<<"  ";
cout<< s1.Grade<<"\n";

//The -> operator is used when you access a structure object's members through a pointer to that structure.

}

/*
p ──────────► s
             ┌─────────────┐
             │ Age = 20    │
             │ Grade = 90.5│
             └─────────────┘

             p->Age === (*p).Age
*/

