#include<iostream>
using namespace std;

int main(){
    int a,b;
    cin>>a>>b;
// method 1
    // a = a + b;
    // b = a - b;
    // a = a - b;

    int temp = a;
    a = b;
    b = temp;
    cout<<a<<" "<<b;
}