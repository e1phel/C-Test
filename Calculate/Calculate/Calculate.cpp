#include<iostream>
#include<string>

using namespace std;

void Der(char b[])
{
	int first;
	int i = 0;
	while (b[i] != 'x')
	{
		i++;
	}
	string f = string(1, b[i - 1]);
	first = stoi(f);

	int exp = 0;
	if (b[i+1] == '^')
	{
		string e=string(1, b[i + 2]);
		exp = stoi(e);
	}
	int ini = first * exp;
	///// OUTPUT ////////////////
	cout << "d/dx of ";
	for (int y = 0; y < 4; y++)
	{
		cout << b[y];
	}
	cout << " is: " << ini << b[i] <<"^"<< exp - 1;
	///// OUTPUT ////////////////
}
int main()
{
	cout << "\n Enter Your Function\n(One Char at a time)\n[MAX 4 Character]  ";
	char S[4];
	for (int i = 0;i < 4; i++)
	{
		cin >> S[i];
	}
	Der(S);
	
}