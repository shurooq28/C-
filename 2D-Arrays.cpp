// 2D-Array as Argument
#include<iostream>
#include<iomanip> // for setw
using namespace std;

const int ROW = 3, COL= 4;

void print1(int val [ROW][COL]){
    for (int r=0; r<ROW; r++){
        for (int c=0; c<COL; c++){
            cout<<setw(5)<<val[r][c];
        }
        cout<<"\n";
    }
}


main(){
    int val[3][4]= { {8,16,9,52} , {3,15,27,6} ,{14,25,2,10}   };

    print1 (val);

    return 0;
}