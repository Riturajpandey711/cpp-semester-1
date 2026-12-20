#include <iostream>
using namespace std ;

//function of sum of first n natural numbers
//int sum(int a, int b){
   // int s= a+b ;
    //return s;
//}

int sumN(int n){
    int sum= 0;
    for(int i=1 ; i<=n; i++){
        sum+=i;
    }
    return sum;
  }

    int main(){
        cout<<sumN(5)<<endl;
        cout<<sumN(10)<<endl;
    
   

    return 0 ;
}