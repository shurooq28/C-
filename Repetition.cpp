// TO do Retrail without using goto method we can use --> For, While, Do while
#include<iostream>
using namespace std;
int main(){

    int sum = 0;
    int count = 1;
while(count<=10)
{
sum = sum+count;
++count; // the result of sum with ++count is same as count++
}
cout<<sum;

return 0;

}

// For Loop --> Condition , Body , Increment