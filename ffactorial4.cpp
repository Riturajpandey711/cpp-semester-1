#include <iostream>
using namespace std;

//function to calculate factorial of a number

int factorial(int n){
    int fact=1;
    for(int i=1; i<=n; i++){
    fact *=i;
    }
    return fact;
}
int main (){
    cout<<factorial(4)<<endl;
    cout<<factorial(5)<<endl;
}