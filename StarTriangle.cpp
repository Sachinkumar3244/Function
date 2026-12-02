#include<iostream>
using namespace std;

void startrianlgr(int n){
for(int i=1;i<=n;i++){
    for(int j=1;j<=i;j++){
        cout<<"* ";
    }
    cout<<endl;
}

}
int main(){
    int a;
    cout<<"Enter A : ";
    cin>>a;
    startrianlgr(a);

     int b;
    cout<<"Enter B : ";
    cin>>b;
    startrianlgr(b);

     int c;
    cout<<"Enter C : ";
    cin>>c;
    startrianlgr(c);
}
