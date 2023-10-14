#include<iostream>
using namespace std;

int main()
{
    double number_1,number_2;
    char symbol;

    cout<<"Enter 1st Number: ";
    cin>>number_1;

    cout<<"Enter 2nd Number: ";
    cin>>number_2;

    cout<<"Enter an arithmetic symbol (+ - * /) that you want to perform: ";
    cin>>symbol;

    switch(symbol)
    {
        case '+':cout<<"Addition of "<<number_1<<" + "<<number_2<<" = "<<number_1+number_2<<endl;
        break;

        case '-':cout<<"Subtraction of "<<number_1<<" - "<<number_2<<" = "<<number_1-number_2<<endl;
        break;

        case '*':cout<<"Multiplication of "<<number_1<<" x "<<number_2<<" = "<<number_1*number_2<<endl;
        break;

        case '/':
            if(number_2!=0)
            {
                cout<<"Division of "<<number_1<<" / "<<number_2<<" = "<<number_1/number_2<<endl;
            }
            else
            {
                cout<<"Not Defined"<<endl;
            }
            break;

        default:cout<<"Invalid Input! Please try again."<<endl;
    }

    return 0;
}
