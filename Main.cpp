#include <iostream>
#include <windows.h>
#include <cstdlib>
#include <string>
using namespace std;

void setColor(int color)
{
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

void typeText(string text, int speed)
{
    for (char c : text)
    {
        cout << c << flush;
        Sleep(speed);
    }

    cout << endl;
}

void bootLine(string text)
{
    typeText(text, 2);
    Sleep(250);
}

int main() {
	string Person;
	std::system("color 0A");
	bootLine("	===========================================================");
	bootLine("	    Arachnid Toe     ");
	bootLine("	    A osint made by a 14yr old and a can of Dr. Pepper     ");
	bootLine("	===========================================================");
	Sleep(250);

	bootLine("Beginning boot sequence...............");
	bootLine("	Initializing DNS lookup software....");
	cout << endl;
    Sleep(50);
	bootLine("	Loading modules.....................");
	cout << endl;
	Sleep(50);
	bootLine("Being a sad little boy................");
	setColor(12);
	bootLine("	forgetting to include iostream.................");
	cout << endl;
	setColor(1);
	Sleep(50);
	bootLine("	crying my self to sleep.............");
	cout << endl;
	setColor(10);
	Sleep(50);
	bootLine("	Making life hard....................");
	cout << endl;
	Sleep(50);
	bootLine("	Firing up SSL certificate check.....");
	cout << endl;
	Sleep(50);
	bootLine("Starting update check ");
	bootLine("	Checking for updates................");
	cout << endl;
	Sleep(500);
	setColor(1);
	bootLine("	Update check complete...............");
	bootLine("	No updates found....................");
	setColor(10);
	cout << endl;

	typeText("what/who would you like to look for", 20);
	cin >> Person;
	
	

	return 0;
}
