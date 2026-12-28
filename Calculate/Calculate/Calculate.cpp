#include<iostream>
#include<string>
#include<vector>

using namespace std;
void Plus(vector<int> a)
{
	int i = 0;
	int sum = 0;
	while (i < a.size())
	{
		sum = sum + a[i];
		i++;
	}
	cout << sum << endl;
}
void Plus(vector<int> a)
{
	int i = 0;
	int minus = 0;
	while (i < a.size())
	{
		minus = a[i] - minus;
		i++;
	}
	cout << minus << endl;
}
void Der(vector<char> b)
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
	cout << ini << b[i] <<"^"<< exp - 1;
	///// OUTPUT ////////////////
}
int main()
{
	cout << "\n Enter Your Function:  ";
	string function;
	getline(cin ,function);
	vector<char>S(function.size());
	for (int i = 0;i < function.size(); i++)
	{
		S[i] = function[i];
	}
	int r = 0;
	vector<char> ini;
	bool was_space = false;
	while (r != function.size())
	{
		if (S[r] == ' ')
		{
			was_space = true;
		}
		else if (S[r] == '+')
		{
			break;
		}
		else
		{
			ini.push_back(S[r]);
		}
		r++;
	}
	if (was_space = true) { r = r + 2;}
	vector<char> lst;
	while (r != function.size())
	{
		lst.push_back(S[r]);
		r++;
	}
	cout << "\n d/dx of " << function << " is: ";
	Der(ini);
	cout << " + ";
	Der(lst);
	cout << endl;
}