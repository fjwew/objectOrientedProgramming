#include <iostream>
#include <vector>
using namespace std;

void printVector(vector<int> v1, vector<int> v2)
{
	cout << "vector 1: ";
	for (auto item : v1)
	{
		cout << item << ' ';
	}
	cout << endl;

	cout << "vector 2: ";
	for (auto item : v2)
	{
		cout << item << ' ';
	}
}

int main()
{
    vector<int> v1 = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    vector<int> v2 = { 11, 12, 13, 14, 15, 16, 17, 18, 19, 20 };

	for (int i = 0; i < v1.size(); i++)
	{
		cout << v1[i] << ' ';
	} cout << endl;

	v1[0] = 55;
	for (auto item : v1)
	{
		cout << item << ' ';
		item = 0;
	} cout << endl;

	cout << endl;

	int a = 5;
	auto b = 6;
	auto c = 3.33;
	float d = 3.14;
	
	//.begin() - adress of first element
	//.end() - adress of last element
	//.erase() - delete element by adress
	// //.insert() - add element by position
	//.size() - size
	//.capacity() - capacity
	//.push_back() - add element to the end
	//.pop_back() - delete element from the end
	//.swap() - swap vectors
	//.front() - returns value from start 
	//.back() - returns value from back
	//.shrink_to_fit() - capacity = size

	printVector(v1, v2);
	v1.erase(v1.begin());
	printVector(v1, v2);
	v1.erase(v1.end()-1);
	printVector(v1, v2);
	
	cout << "v1 size - " << v1.size() << endl;
	cout << "v1 capacity - " << v1.capacity() << endl;
	v1.erase(v1.begin(), v1.end()-4);
	cout << endl;

	v1.insert(v1.begin(), 55);
	printVector(v1, v2);
	v1.insert(v1.end(), { 34, 7, 32 });
	printVector(v1, v2);

	for (int i = 0; i < v1.size(); i++)
	{
		if (v1[i] == 7)
		{
			v1.insert(v1.begin() + i + 1, 7);
		}
	}
}