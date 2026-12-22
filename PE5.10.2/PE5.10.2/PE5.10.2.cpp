#include <iostream>
using std::cout;
using std::cin;
using std::endl;

int main()
{
	int radius = 0;
	int height = 0;
	float volume = 0;
	const float pi = 3.1415;

	cout << "Input Radius: "; 
	cin >> radius;

	cout << "Input Height: ";
	cin >> height;

	volume = (radius * radius) * height * pi;

	cout << "Cylinder Volume is: " << volume << endl;

	return 0;
}
