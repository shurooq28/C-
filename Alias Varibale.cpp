#include <iostream>
#include<algorithm>
#include <cassert>
using namespace std;

main(){

int val= 123; 

cout<<"Size of Val: "<<sizeof(val)<<"\n";
cout<<"Val: "<<val<<"\n";
cout<<"Address Val: "<<&val<<"\n";

int &ref = val; 
cout<<&ref<<"\n";

cout<<ref<<"\n";
cout<<val<<"\n";

val+= 10;
cout<<ref<<"\n";

assert(&val== &ref);



}