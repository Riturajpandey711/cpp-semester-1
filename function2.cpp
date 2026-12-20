#include<iostream>
using namespace std;

//function to calculate sum of numbers from 1 to N

int sum (int a, int b){
    int s= a + b ;
    return s;
}


    int minoftwo (int a, int b) {
        if(a<b){
            return a ;
        }
        else{
            return b;
        }
    
    }

    int main (){
        cout<<"min ="<<minoftwo(5,3)<<endl;
return 0 ;
}