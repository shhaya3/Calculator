#include<iostream>
using namespace std;

double calculate(double x, char oper, double y)
{
    switch (oper)
    {
    case '+':
        return x + y;
        break;
    
    case '-':
        return x - y;
        break;
        
    case '*':
        return x * y;
        break;
    
    case '/':
        return x / y;
        break;

    default:
        return 0.0;
    }

}

int main()
{
    double x = 0.0;
    double y = 0.0;
    char oper;

    double result = 0.0;

    cout<<"Enter the Value of X: " <<endl;
    cin>>x;

    cout<<"Enter the operation: "<<endl;
    cin>>oper;

    cout<<"Enter the Value of Y: "<<endl;
    cin>>y;

    result = calculate(x, oper, y);
    cout<<"Result of " << x << oper << y << " is " << result << endl;

    return 0;
}