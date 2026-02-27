#include <iostream>
#include <string>
using namespace std;

void readnumbers(int&num1,int&num2,int&num3){
cout << "pleas enter number 1: " << endl;
cin >> num1;
cout << "number 2: " << endl;
cin >> num2;
cout << "and number 3: " << endl;
cin >> num3; }


int maxof3number(int num1,int num2,int num3){
if (num1>num2)
if (num1>num3) return num1;
else return num3;
else if (num2>num3) return num2;
else return num3;
 }

void printrusilt(int Max){
cout << "\n the max number betwwen your numbers is: " << Max << endl; }

int main(){
    int num1,num2,num3;
    readnumbers(num1,num2,num3);
printrusilt(maxof3number(num1,num2,num3)); }
