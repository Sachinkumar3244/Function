#include<iostream>
using namespace std;

int sumofN(int n){
    int Sum = 0;
    for(int i=1;i<=n;i++){
        Sum +=i;

    }
    return Sum;

}
 int main(){
    cout<<"Sum = "<<sumofN(10)<<endl;

    return 0;
 }