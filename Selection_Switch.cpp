#include<iostream>
using namespace std;

int main()
{

int a = 10;

cout<<"Enter Number :";

cin>>a;

switch (a)
{
case 1:
cout<<"input is 1\n";
break;

case 10:
cout<<"input is 10\n";
break;

case 100:
case 1000:
cout<<"input is >= 100\n";
break;

default:
cout<<"ignore input\n";
}

}

