#include<iostream>
#include<algorithm> //to use swap function
#include<assert.h> // to use assert function to test the condition, if it failed, it crashed the program


using namespace std;


int get2Max(int arr[], int size){

assert (size>= 2); // array size must be >= 2, the program will crash if size < 2

int fstmax=arr[0], secmax=arr[1];

if (fstmax < secmax){
    swap (fstmax , secmax);
}

for (int i =2; i< size; ++i){
    if (arr[i]>fstmax){
        secmax= fstmax;
        fstmax = arr[i];    
    }
    else if (arr[i]>secmax){
        secmax= arr[i];
    }
    else
       ;
    }
return secmax;

}

main(){

const int size= 5;

int arr[size]= {4, 2, 1, 3, 5};

cout<<get2Max(arr, 5);

return 0;

}