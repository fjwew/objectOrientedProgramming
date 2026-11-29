#include "People.h"
using namespace std;

int main()
{
	Abonent abonent1("andrew", "manzuk", "serhiyovich", "+380438193647", "+380433653541", "+380764273757", "kyjivstar", 120.43);
	Abonent abonent2("olena", "ilyushin", "serhiyivna", "+380653849394", "+380019748918", "+380967827859", "kyjivstar", 200.29);
	
	abonent1.print();
	cout << endl;
	abonent2.print();

	abonent1.call(abonent2);
	abonent1.decline();
	cout << endl << endl << endl;

	abonent1.print();
	cout << endl;
	abonent2.print();
	cout << endl;

	abonent1.printAbonents();

}