#include<iostream>
using namespace std;

main(){
int arr2D[3][2]; //Create an array with 3 rows, and each row has 2 integers.
 int *arr[3] = {0}; // It creates an array of 3 pointers - Initialized to NULL pointer
                   // each element in arr is a pointer
 for (int i=0; i<3 ; ++i){
    arr[i] = new int [2]; // pointer of 2 elements 
 } 

for (int i= 0; i<3; ++i){
    for (int j=0; j<2; ++j){
        arr[i][j]= arr2D[i][j] = i*2+j;
    }
} 

for (int i=0; i<3; ++i){
    delete [] arr[i];
}
}

//This code creates two different 2D-array

/*
int* p = new int[2];

- new int[2] allocates 2 separate int objects.
- If int = 4 bytes, the block is 8 bytes total.
- p is one pointer and stores only the address of the first int.
- It does not point to two locations simultaneously.
- Because the two ints are contiguous, pointer arithmetic can reach the second one
*/









 