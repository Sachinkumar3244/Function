#include<iostream>
using namespace std;

int SumOfDigit(int num){
    int DigitSum = 0;
    while(num>0){
       int lastDigit = num%10;
        num /=10;
        DigitSum += lastDigit;
    }
    return DigitSum;
}

int main(){
    cout<<"Sum Of Digit = "<<SumOfDigit(13250121)<<endl;

    return 0;
}