// COMSC-210 | Extra Credit 1 | Loma Kim
// This program tests strings to see if they are a palindrome or not.
#include <iostream>
#include <string>

using namespace std;

bool isPalindrome(string);

int main() {
	const int SIZE = 6;

	string testStrings[SIZE] =
	{	"ABLE WAS I ERE I SAW ELBA",
		"FOUR SCORE AND SEVEN YEARS AGO",
		"NOW IS THE TIME FOR ALL GOOD MEN",
		"DESSERTS I STRESSED",
		"ASK NOT WHAT YOUR COUNTRY CAN DO FOR YOU",
		"KAYAK"
	};

	for (int i = 0; i < SIZE; i++) {
		cout << "\"" << testStrings[i] << "\"";
		if (isPalindrome(testStrings[i]))
			cout << " is a palindrome.\n";
		else
			cout << " is NOT a palindrome.\n";
	}

	return 0;
}

bool isPalindrome(string str) {
	bool status = false;
	if (str.length() <= 1)
		status = true;
	else if (str.at(0) == str.at(str.length() - 1))
		status = isPalindrome(str.substr(1, str.length() - 2));

	return status;
}