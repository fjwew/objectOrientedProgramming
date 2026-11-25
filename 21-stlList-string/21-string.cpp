#include <iostream>
#include <list>
#include <iomanip>
using namespace std;

void showList(list<int> &l1, list<int> &l2)
{
    list<int>::iterator it;
    cout << "list 1:" << endl;
    for (it = l1.begin(); it != l1.end(); it++)
    {
        cout << *it << " ";
    }
    cout << "\n\n";

    cout << "list 2:" << endl;
    for (it = l2.begin(); it != l2.end(); it++)
    {
        cout << *it << " ";
    }
}

struct Book
{
    string name;
    string author;
    int pages;
};



int main()
{
    list<Book> library;
    library.assign({ 
        Book{ "kolobochok", "UNK", 20 },
        Book{ "prigodi toma soyera", "mark twain", 20 }
        });

    cout << "original list:" << endl;
    for (Book b : library)
    {
        cout << left << setw(20) << b.name << setw(20) << b.author << setw(20) << b.pages << endl;
    }

    ///*list<int> l1, l2;

    //cout << "size - " << l1.size() << endl;

    //for (int i = 0; i < 10; i++)
    //{
    //    l1.push_back(i);
    //    l2.push_back(i);
    //}

    //showList(l1, l2);
    //l1.assign({ 11, 21, 31, 41 });
    //showList(l1, l2);

    //l1.resize(100, 7);
    //showList(l1, l2);

    //l1.splice(l1.end(), l2, l2.begin());
    //showList(l1, l2);*/

    //string name = "viktoria";
    //name += " oliynik";
    //cout << name << endl << endl;

    //string one("hello, world!");
    //cout << one << endl;

    //string two(20, '$');
    //cout << two << endl;

    //string three(one); // copy constructor
    //cout << three << endl;

    //one += " oops!";
    //cout << one << endl;

    //string four({ 's', 't', 'r', 'i', 'n', 'g' });
    //cout << four << endl;

    //four[1] = 'p';
    //cout << four << endl;
    //cout << four[0] << endl;

    //string five = one + four;
    //cout << five << endl;

    //char alls[] = "all is well, that ends well!";
    //string six(alls, 20);
    //cout << six << endl;

    //string seven(alls + 6, alls + 10);
    //cout << seven << endl;
    //
    //string eight(&alls[6], &alls[10]);
    //cout << eight << endl << endl;
    //
    //string str = "hi, world!!!";

    //cout << "size - " << str.size() << endl;
    //cout << "capacity - " << str.capacity() << endl << endl;

    //str.clear();


    //cout << "size - " << str.size() << endl;
    //cout << "capacity - " << str.capacity() << endl;

    //if (str.empty())
    //{
    //    cout << "str is empty!" << endl;
    //}

    //cout << str << endl;

    //str.append("end. ");
    //cout << str << endl;

    //str.append(alls, 3);
    //cout << str << endl;

    //str.append();
    //cout << str << endl;
}