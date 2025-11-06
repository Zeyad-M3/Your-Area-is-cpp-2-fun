// #15.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;


float Mycalc(float Num1, float Num2) {

	return Num1 * Num2;

}
int main()
{
	int length, width;
	cout << "Enter the length: ";
	cin >> length;
	cout << "Enter the width: ";
	cin >> width;

	cout << "Your Area is : " << Mycalc(length, width) << endl;
	cout << "********************";
}

