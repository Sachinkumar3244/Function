#include<iostream>
using namespace std;

int MinofTwo(int a, int b){
    if(a<b){
        return a;
    }
    else{
        return b;
    }
}

int main(){
    cout<<"Minimum is : "<<MinofTwo(4,8)<<endl;

    return 0;
}