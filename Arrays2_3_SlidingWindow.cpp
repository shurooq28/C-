/*

int SlidingWindowMax(int arr[], int size, int k){

// {1,2,3,4,5,6,  7,8} , k=3, 2 = 3-1 = k-1
 i will stop  size - (k-1)

    int max=0;

    for(int i= 0; i < size-(k-1) ; i++){

        int sum=0;
        for (int win= 0; win < k ; win++){
            sum+= arr[i+win];
        }
        if (i==0 || sum > max){
            max = sum;
        }
    }

return max;

}

// brute force



*/
// Fixed size sliding window on 1D-array


// Enhanced Algorithm for better O(n):
#include <iostream>
#include <algorithm>

using namespace std;

    int slidingwindow(int arr[], int size, int k){

    int maxwindow =0; // 15, for first window

    for (int i=0; i<k ; i++){ // add the elements of the first window only
        maxwindow += arr[i];
        
    }
cout<<maxwindow<<" ";
    int sum = maxwindow; //15 updated for the first window summation
    for(int i= 1; i< size-k+1 ; i++){
        sum= sum - arr[i-1 ] + arr[i+k-1];
        cout<<sum<<" ";
        maxwindow = max (maxwindow , sum);
    }
cout << '\n'<< "Max = "<< maxwindow << "\n";
return maxwindow;

}


int main(){

    const int size= 8;
    int k= 5;

    int arr[size]={1,2,3,4,5,6,7,8};

    int result = slidingwindow(arr, size, k);

    cout << "Maximum window sum = " << result << "\n";


return 0;
}


