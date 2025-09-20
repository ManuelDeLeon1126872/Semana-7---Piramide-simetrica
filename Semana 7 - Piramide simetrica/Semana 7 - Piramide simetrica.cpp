// Semana 7 - Piramide simetrica.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	for (int i = 0; i < 6 ; i++)
	{
		for (int k = i; k < 6; k++)
		{
			cout << " ";
		}

		for (int j = 0; j < i*2+1; j++)
		{
			cout << "*";
		}


		cout << "\n";

		
	}
}






