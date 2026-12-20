#include<iostream>
#include<algorithm>
#include<assert.h>
#include<cstdlib> // to use the rand() function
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



void Test_get2ndMax(){
const int size= 10;
int arr [size];

for (int test= 0; test<1000 ; ++test){

    for (int i= 0; i< size; ++i ){
        arr[i]= rand() % 100; // range of arr[i] from 0 to 99
        // % 100 , make the range from 0 to 99
        // because rand range from 0 to 32767
    }
int myAnswer = get2Max(arr, size);

sort(arr, arr+size); // sort between element arr[0] (==arr) and the last element arr[size] (==arr+size) // arr and arr+size are start and end points
int correctAnswer = arr[size-2];
assert (myAnswer==correctAnswer);

}
cout<<"PERFECT";
} 


main(){
    //const int size= 5;

    //int arr[size]= {4, 2, 1, 3, 5};

    Test_get2ndMax();

    return 0;
}