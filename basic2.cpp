#include <iostream>
using namespace std ;

int  main () {
    char ch ;

    cout<<"enter the alphabet : " ;
    cin>>ch ;


    if(ch=='a' || ch=='e' || ch=='i' || ch=='u' || ch=='o' || ch=='A' || ch=='I' || ch=='E' || ch=='O' || ch=='u' ) {
        cout<<"vowel";
    }

    else if ((ch>='a' && ch>='z') || (ch>='A' && ch>='Z')){
        cout<<"constant" ;
    }

    else
    cout<<"it in not a alphabate";

    return 0;
}