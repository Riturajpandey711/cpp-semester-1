#include <iostream>
using namespace std ;

int factorial (int n){
    int fact= 1;
    for(int i = 1; i<=n; i++){
        fact *=i;
    }
    return fact ;
}
 
int ncr (int n , int r){

    int fac_n= factorial(n);
    int fac_r= factorial(r);
    int fac_ncr = factorial(n-r);

    return fac_n/(fac_r*fac_ncr) ;
}
int main (){
    int n=8, r=2 ;
    cout <<ncr(n,r)<< endl ;


    return 0 ;
}