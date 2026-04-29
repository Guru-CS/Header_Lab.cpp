// Name: Gurusaran Sathish
// Project: Headers Lab
// Extra: Colored Text 

#include <iostream>
#include "mathUtils.h"
using namespace std;
int a;
int b;

int main(){
    cout<<"\033[31;42mEnter Num: \033[0m";
    cin>>a;
    cout<<"\033[31;42Enter Num: \033[0m";
    cin>>b;
    cout<<"\033[31;42Add: \033[0m"<<c_add(a,b)<<endl;
    cout<<"\033[31;42Subtract: \033[0m"<<c_sub(a,b)<<endl;
    cout<<"\033[31;42Multiply: \033[0m"<<c_mult(a,b)<<endl;
    return 0;
}

