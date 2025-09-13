#pragma once

#include <iostream>
using namespace std;


class clsPerson
{
private:

	string _FirstName, _LastName, _Email, _Phone;

public:

	clsPerson(string FirstName, string LastName, string Email, string Phone)
	{

		_FirstName = FirstName;
		_LastName = LastName;
		_Email = Email;
		_Phone = Phone;
	}


	void SetFirstName(string First)
	{

		_FirstName = First;
	}

	string GetFisrtName()
	{

		return _FirstName;

	}
	__declspec(property(get = GetFisrtName, put = SetFirstName)) string FirstName;

	void SetLastName(string Last)
	{

		_LastName = Last;
	}

	string GetLastName()
	{

		return _LastName;

	}
	_declspec(property(get = GetLastName, put = SetLastName)) string LastName;

	void SetEmail(string Email)
	{

		_Email = Email;
	}

	string GetEmail()
	{

		return _Email;

	}
	_declspec(property(get = GetEmail, put = SetEmail)) string Email;

	void SetPhone(string Phone)
	{

		_Phone = Phone;
	}
	string GetPhone()
	{

		return _Phone;

	}
	_declspec(property(get = GetPhone, put = SetPhone)) string Phone;


	string FullName()
	{
		return _FirstName + " " + _LastName;
	}


};

