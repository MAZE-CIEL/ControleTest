#include "Fct.h"
#include <iostream>

using namespace std;

bool AgeValide(int age)
{
	
	if ((age >= 0) && (age <= 120)) 
	{
		cout << "Vous etes humain";
		return true;

	}
	else
	{
		cout << "Vous pas etes humain";
		return false;

	}
}

