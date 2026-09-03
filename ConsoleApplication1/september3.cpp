#include <iostream>
#include <string>

using namespace std;

int main()
{
	int myAge = 17;

	int hisAge = 18;

	string hisName;

	cout << "what is your name\n";
	
	getline(cin, hisName);

	cout << "what is your age, " << hisName << "?\n";
	cin >> hisAge;

	cout << hisName << " is " << hisAge << " years old.\n";

	
}


