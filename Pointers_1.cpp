#include<iostream>
using namespace std;


int main(){
    int arr[5]={8,6,2,4,3};
    int *p = &arr[0];

/*    
//pointer's arithmatics
    int val1= *p++; 
    // operation done on p itself (address of the 1st element),
    // it doesn't change the values of the array, we change the position where p can acess 
    // Generally Speaking, the precedence of ++ > *  
    // we will operate the ++ first, but it differs if ++ is prefix or postfix 
    cout<<val1<<"\n";// val1=8, then increment the pointer position to be the of address 6 

    
    int val2= *++p;
    cout<<val2<<"\n";
//
*/  


/*
////    

    cout<<&arr[0]<<"\n"; //add of the first element in arr
    cout<<arr<<"\n"; //address of the first element in arr
    // they got the same result (both are the address of the 1st element of arr)
    
    
    //pointer has the value of the 1st address in arr
    cout<<p<<"\n";
    
    cout<<*p<<"\n"; // value of the 1st element in arr
    cout <<&p<<"\n"; // address of the pointer itself 

////    
*/


for (int i=0 ; i<5 ; i++ ){
    cout<< arr[i]<<" "; 
    
//    cout<<*(arr+i)<<" "; 
    
}

cout<<"\n";

for (int i=0 ; i<5 ; i++ ){
//    cout<< arr[i]<<" "; 
    
    cout<<*(arr+i)<<" "; 
    
}

cout<<"\n";

cout<<"*********************************"<<"\n";


for (int i=0 ; i<5 ; i++ ){  
    cout << p[i]<<" ";
        
} 

cout<<"\n";


for (int i=0 ; i<5 ; i++ ){  
    
    cout<<*(p+i)<<" ";    
} 

cout<<"\n";
cout<<"*********************************"<<"\n";

for (int i=0 ; i<5 ; i++ ){  
    
    cout<<(*p)+i<<" ";    
}
  
cout<<"\n";

cout<<"*********************************"<<"\n";
cout<< *(p+1); //6

cout<< "\n";

cout<< *p+1; //9

// *p+1 Not same as  *(p+1)

cout<< "\n";

cout<<p++<<"  "; //address 1st element
cout<<&arr[0];


cout<< "\n";

cout<<++p<<"  "; // addresss 2nd element
cout<<&arr[2];

    return 0;
}
//&arr[0]

/*

arr[i]       ─┐
*(arr+i)     ─┤
p[i]         ─┤ → same sequence → same final output, 
*(p+i)       ─┘


*p+i            → different sequence → different final output

we can increment pointer p++ or ++p but,
we can NOT increment arr++ , COMPILER ERROR
because any array is a constant pointer 
*/

/////////////////

/*
in arithmatic pointers, while we don't put the brackets () around the pointer, 
we don't change the array's values, we change the pointer position


If the () exist with pointer, the array values will be changed

*/


