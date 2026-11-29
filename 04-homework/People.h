#pragma once
#include <iostream>
using namespace std;


class Person
{
	string name;
	string surname;
	string lastname;
	string phoneNumber;
	string homeNumber;
	string workNumber;
	static int countAbonents;

public:
	Person() : name("none"), surname("none"), lastname("none"), phoneNumber("none"), homeNumber("none"), workNumber("none") {}
	Person(string name, string surname, string lastname, string phoneNumber, string homeNumber, string workNumber) : name(name), surname(surname), lastname(lastname), phoneNumber(phoneNumber), homeNumber(homeNumber), workNumber(workNumber){ countAbonents++; }

	string getName() const
	{
		return name;
	}

	int getAbonents()
	{
		return countAbonents;
	}

	virtual void print() const
	{
		cout << name << " " << surname << " " << lastname << endl;
		cout << "phone number -> " << phoneNumber << endl;
		cout << "home number -> " << homeNumber << endl;
		cout << "work number -> " << workNumber << endl;
	}

};

class Abonent : public Person
{
	string operatoR;
	float funds;
	bool isTalking;

public:
	Abonent() : operatoR("none"), funds(0), isTalking(false), Person() {}
	Abonent(string name, string surname, string lastname, string phoneNumber, string homeNumber, string workNumber, string operatoR, float funds) : operatoR(operatoR), funds(funds), isTalking(false), Person(name, surname, lastname, phoneNumber, homeNumber, workNumber) {}

	void printAbonents()
	{
		cout << "number of abonents -> " << getAbonents() << endl;
	}

	void print() const override
	{
		Person::print();
		cout << endl;

		cout << "operator - " << operatoR << endl;
		cout << "funds - " << funds << "$" << endl;
	}

	void call(const Abonent& abonent)
	{
		if (funds <= 0)
		{
			cout << "you haven't got any money to call" << endl;
			return;
		}
		else if (this->operatoR != abonent.operatoR)
		{
			cout << "you couldn't call to another operator!" << endl;
			return;
		}
		else
		{
			cout << "calling..." << endl;
			isTalking = true;
			funds -= 0.50;
			cout << "you are talking with " << abonent.getName() << endl;
		}
	}

	void decline()
	{
		isTalking = false;
		cout << "you've stopped talking..." << endl;
	}

};