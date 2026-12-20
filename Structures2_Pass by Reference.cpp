#include <iostream>
#include<string>

using namespace std;

struct Employee{
string name;
double salary; 
int Luck_Numbers[3];
};

void print (Employee &emp){ // pass the structure by reference (Alias)
cout<<emp.name<<" has salary "<<emp.salary<<"K.";
cout<< " His Lucky Numbers: ";

for (int i=0; i<3; ++i){
    cout<<emp.Luck_Numbers[i]<<" ";
    }
}

int main(){
Employee s1= {"Ali Ahmed", 120, {10,2,7}};
print(s1);
}

//emp is a reference (alias) to s1

/*
For your particular print() function, since you're only reading the structure, an even better version is:
void print(const Employee& emp) {
    cout << emp.name << " has salary " << emp.salary << "K.";
}

const Employee& means:
Don't make a copy, but also don't allow the function to modify the original structure.

That's a very common C++ pattern for passing larger objects to functions when you only need to read them.
*/