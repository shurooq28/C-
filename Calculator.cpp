#include<iostream>
using namespace std;

int main()

{

    cout<<"Welcome!";
    double dNum1=0;  // camelcasing  d small indicate this varibale is double, N capital letter for the variable name
    double dNum2=0;
    double dResult=0;
    int    iChoice=0; 

    CalculatorStartingPoint: // goto this point reback here, if I write this in any line in the code, the code should restart from here// Bad for Using
        cout<< "Please Enter 2 Numbers :" ;
        cin>> dNum1>>dNum2;

        // Input validation

        if (cin.fail()){
        cout<<"you should enter correct values!";
        cin.clear();
        cin.ignore(10000);
        goto CalculatorStartingPoint; // bad for using
        }

    MenuStartingPoint: // goto 
        cout<<"\nMenu Options:\n";
        cout<<"\tTo Sum the Numbers enter 1\n";
        cout<<"\tTo Subtract the Numbers enter 2\n";
        cout<<"\tTo Multiply the Numbers enter 3\n";
        cout<<"\tTo Divide the Numbers enter 4\n";
        cout<<"\tTo Enter the Two Numbers again, enter 5\n";



cout<<"\t\nEnter The Choice: ";
cin>>iChoice;
// Input validation

if (cin.fail()){
    cout<<"you should enter correct values!";
    cin.clear();
    cin.ignore(10000);
    goto CalculatorStartingPoint;
}

//Let Check The Result

if (iChoice==1)
    dResult = dNum1 + dNum2;
else if (iChoice==2)
    dResult=  dNum1 - dNum2;   
else if (iChoice==3)
    dResult=  dNum1 * dNum2;
else if (iChoice==4)
    {
        {
            if (dNum2==0.0)
            cout<<"\t\t We Can Not Devide By Zero, Retry Other Two Numbers\n\n";
            goto CalculatorStartingPoint;
        }
    dResult=  dNum1 / dNum2;
    }
else if (iChoice==5)
    goto CalculatorStartingPoint;

else{
            cout<<"\t\t We Can Not Devide By Zero, Retry Other Two Numbers\n\n";
            goto MenuStartingPoint;
    }

cout<<"\nThe Result Of The Operation is: "<<dResult<<"\n";   

return 0;


}
