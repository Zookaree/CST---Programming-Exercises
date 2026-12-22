#include <iostream>
using std::cout;
using std::endl;
using std::cin;

int main()
{
	int switchCounter = 0;
	int firstNumber, secondNumber, thirdNumber;
	double average, sqrtSum, remainder, product, sum;
	int sumRemainder = 0;

	cout << "Enter first number: ";
	cin >> firstNumber;
	cout << endl;

	cout << "Enter second number: ";
	cin >> secondNumber;
	cout << endl;

	cout << "Enter third number: ";
	cin >> thirdNumber;
	cout << endl;

	do
	{
	cout << "Please select an option from the menu below: " << endl;
	cout << "1. Add the three numbers" << endl;
	cout << "2. Average the three numbers" << endl;
	cout << "3. Multiply the three numbers" << endl;
	cout << "4. Find the square root of the sum of the three numbers" << endl;
	cout << "5. Find the remainder of the sum of the three numbers divided by 3" << endl;
	cout << "6. Exit the program" << endl;
	cin >> switchCounter;

	sum = firstNumber + secondNumber + thirdNumber;
	average = sum / 3.0;
	product = firstNumber * secondNumber * thirdNumber;
	sqrtSum = sqrt(sum);
	remainder = sumRemainder % 3;

		switch (switchCounter)
		{
		case 1:
			cout << "The sum of the three numbers is: " << sum << endl;
			break;

		case 2:
			cout << "The average of the three numbers is: " << average << endl;
			break;

		case 3:
			cout << "The product of the three numbers is: " << product << endl;
			break;

		case 4:
			cout << "The square root of the sum of the three numbers is: " << sqrtSum << endl;
			break;

		case 5:
			cout << "The remainder of the sum of the three numbers divided by 3 is: " << remainder << endl;
			break;

		case 6:
			cout << "End of Program" << endl;
			break;

		default:
			cout << "Invalid option selected. Please try again." << endl;
			break;
		}

	} while (switchCounter != 6);
	cout << "Thank you for using the program!" << endl;

	return 0;
}