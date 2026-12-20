#include<iostream>
using namespace std;

int main(){

    int n = 2;
    
    struct Employee{
        string Name;
        double Salary;
    };

    Employee IBM_Emp[n]; // array of n Employee structure

    for (int i=0; i<n ; ++i){
        cin>> IBM_Emp[i].Name >> IBM_Emp[i].Salary;
    }

}