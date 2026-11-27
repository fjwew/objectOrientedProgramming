#include <iostream>
#include <map>
using std::cout;
using std::endl;
using std::string;
using std::map;
using std::pair;
using std::make_pair;

int main()
{
	map<string, int> m;
	pair<string, int> p("olga", 5);
	m.insert(p);

	m.insert(make_pair("pedro", 3));
	for (auto item : m)
	{
		cout << item.first << " " << item.second << endl;
	}

	cout << endl;

	m.insert(make_pair("oleg png", 7));
	for (auto item : m)
	{
		cout << item.first << " " << item.second << endl;
	}

	cout << endl;

	m.insert(make_pair("oleg png", 9));
	for (auto item : m)
	{
		cout << item.first << " " << item.second << endl;
	}
}