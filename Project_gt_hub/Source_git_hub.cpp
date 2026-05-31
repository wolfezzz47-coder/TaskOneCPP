#include <iostream>
#include <windows.h>

using namespace std;

int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);
	cout << "========================" << endl;
	cout << "+++++ A NICE DAY +++++\n";
	cout << "========================" << endl;
	char name[100];
	cout << "What is your name?\n";
	cout << "->_";
	cin.getline(name, 100, '\n');
	cout << "Nice to meet you " << name << " :)\n";
	return 0;
}