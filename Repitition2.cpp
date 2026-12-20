#include<iostream>
using namespace std;
main(){
for (int i = 0, a=1,b=2,temp=0;
     i<10 && a<60;
    i++, temp= a+b, a=b, b=temp)

    cout<<a<<' ';
cout<<'\n';    



for (int z=0, x=1 , y=2 ,tem=0 ;  z<10 && x<60  ; ++z )

    {tem= x+y, x=y, y=tem;
    cout<<x<<' ';
    }

}





