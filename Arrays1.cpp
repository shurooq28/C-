#include<iostream>
using namespace std;

int getMax(int arr[], int size){

int maxValue = arr[0]; // save the first value of the index 0 in maxValue

for (int i = 0; i< size ; ++i )
{

    if (maxValue<arr[i])
         maxValue = arr[i];
}

return maxValue; 

}


main(){
    const int LEN = 7;

    int arr [LEN]= {7, 6, 5, 4, 2, 33, 3};

    cout<<getMax(arr, LEN)<<"\n\n";

    return 0 ;
}
