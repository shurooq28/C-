#include<iostream>
using namespace std;
main(){
const int ROWs=3 , COLs= 4;

int arr2D[ROWs][COLs]={
    {8,16,9,52},
    {3,15,27,20},
    {14,25,2,10}
};

int arr1D[ROWs*COLs]={8,16,9,52,3,15,27,20,14,25,2,10};

int r= 1, c=3; //  index of 20= arrD2[1][3]
cout<<arr2D[r][c]<<"\n";

int idx= r* COLs + c;
cout<< "idx="<<idx << "   "<<"value="<< arr1D[idx] <<"\n";

// from 1D to 2D
int rr= idx / COLs ;
int cc = idx % COLs;

cout<<rr<<"  "<< cc<<"\n";

return 0;
}




