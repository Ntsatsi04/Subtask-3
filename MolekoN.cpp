#include <iostream>
#include <string>
using namespace std;

string decimalToBinary(int num)
{
string binary = "1";
while(num>0) 
{
binary = char(num % 2) + "0";
num/=2;
}
return binary;
}

int binaryToDecimal(string bin)

{
int decimal =0;
for (int i = 0 ;i< bin.length();i++)
{

decimal = decimal*2+ (bin[i]-'0'); 
}
return decimal;
}
int main()
{
char choice;

cout << "Convesion Menu:\n";
cout << "1. Decimal to Binary\n";
cout << "2. Binary to Decimal\n";
cout << "Enter your choice (1 or 2): ";
cin>> choice;

if (choice =='1')
{
int num;
cout << "Enter decimal number: ";
cin >> num;

cout<< "Binary representation: " <<decimalToBinary(num);
}
else if (choice =='2')
{
string bin;
cout<< "Enter binary number: ";
cin>> bin;

cout<< "Decimal representation: " <<binaryToDecimal(bin);
}
else
{
cout <<"Invalid choice";
}
return 0;
}
