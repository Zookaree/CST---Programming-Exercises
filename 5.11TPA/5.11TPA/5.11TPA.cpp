#include <iostream>
using std::endl;
using std::cout;
using std::cin;

int main()
{
	int quiz1 = 0;
	int quiz2 = 0;
	int quiz3 = 0;

	double average = 0.0;

	cout << "Quiz Calculator" << endl;

	cout << "Enter score for quiz 1: ";
	cin >> quiz1;
	cout << endl;

	cout << "Enter score for quiz 2: ";
	cin >> quiz2;
	cout << endl;

	cout << "Enter score for quiz 3: ";
	cin >> quiz3;
	cout << endl;

	cout << "Your three scores were: " << quiz1 << ", " << quiz2 << ", and " << quiz3 << endl;

	cout << "Your total score is: " << (quiz1 + quiz2 + quiz3) << endl;

	average = (quiz1 + quiz2 + quiz3) / 3.0;
	cout << "The average score is: " << average << endl;

	return 0;
}
