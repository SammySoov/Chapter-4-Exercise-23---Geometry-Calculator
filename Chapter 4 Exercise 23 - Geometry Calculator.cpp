/*Chapter 4 Exercise 23 - Geometry Calculator
File Name : Chapter 4 Exercise 23 - Geometry Calculator.cpp
Programmer : Samuel Soovajian
Date : 10/16
Requirements:
*/

#include <cmath>
#include <iostream>
using namespace std;

int main()
{
	double area = 0;
	bool loop = true;
	cout << "Geometry Calculator" << endl;

	int choice;

	while (loop) {
		cout << "1.) Calculate the Area of a Circle" << endl;
		cout << "2.) Calculate the Area of a Rectangle" << endl;
		cout << "3.) Calculate the Area of a Triangle" << endl;
		cout << "4.) Quit" << endl;
		cout << "Enter your choice (1-4)" << endl;
		cin >> choice;

		if (choice == 1) {
			double radius = 0;
			cout << "What's the radius of the circle?" << endl;
			cin >> radius;
			area = 3.14159 * pow(radius, 2);
			cout << "The area of the circle is " << area << endl;
		}
		else if (choice == 2) {
			double length = 0, width = 0;
			cout << "What's the length of the Rectangle?" << endl;
			cin >> length;
			cout << "What's the width of the Rectangle?" << endl;
			cin >> width;
			area = length * width;
			cout << "The area of the rectangle is " << area << endl;
		}
		else if (choice == 3) {
			double height = 0;
			double base = 0;
			cout << "What is the length of the base of the Triangle?" << endl;
			cin >> base;
			cout << "What's the height of the Triangle?" << endl;
			cin >> height;

			area = base * height * .5;

			cout << "The area of the Triangle is " << area << endl;
		}
		else if (choice == 4) {
			cout << "Cya!" << endl;
			loop = false;
		}
		else {
			cout << "That's not 1-4, please try again.";
		}
	}

}