#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Animal
{
    string name;
    string place;
    float weight;

public:
    Animal() :name("no name"), place("no place"), weight(0) {}
    Animal(string n, string p, float w) :name(n), place(p)
    {
        weight = (w > 0) ? w : 0;
    }
    void Show()const
    {
        cout << "Name : " << name << endl;
        cout << "Place : " << place << endl;
        cout << "Weight : " << weight << endl;
    }

    friend ofstream& operator << (ofstream& out, const Animal animal);
    friend ifstream& operator >>(ifstream& in, Animal& animal);

};

ofstream& operator << (ofstream& out, const Animal animal)
{
    out << animal.name << " " << animal.place << " " << animal.weight << endl;
    return out;
}

ifstream& operator >>(ifstream& in, Animal& animal)
{
    in >> animal.name >> animal.place >> animal.weight;
    return in;
}

class Zoo
{
    string name;
    Animal* animals;
    int countAnimal;

public:
    Zoo(string name) : name(name), animals(nullptr), countAnimal(0) {}

    ~Zoo()
    {

    }

    void addAnimal(Animal a)
    {

    }

    void showAnimals() const
    {

    }

    void save()
    {
        ofstream out("animals.txt");
        out << name << endl;
        out << countAnimal << endl;
        for (int i = 0; i < countAnimal; i++)
        {
            out << animals[i] << endl;
        }
        out.close();
        cout << "saved!" << endl;
    }

    void load()
    {
        ifstream in("animals.txt");
        getline(in, name);
        in >> countAnimal;

        if (animals != nullptr) delete[]animals;

        animals = new Animal[countAnimal];
        for (int i = 0; i < countAnimal; i++)
        {
            in >> animals[i];
        }
        in.close();
    }

    void binarySave()
    {
        ofstream out("zoo.bin", ios_base::out | ios_base::binary);
        out.write((char*)&name, sizeof(name));
        out.write((char*)&countAnimal, sizeof(countAnimal));
        for (int i = 0; i < countAnimal; i++)
        {
            out.write((char*)&animals[i], sizeof(countAnimal));
        }
        out.close();
        cout << "saved!" << endl;

    }

    void binaryLoad()
    {
        ifstream in("zoo.bin", ios_base::binary);
        in.read((char*)&name, sizeof(name));
        in.read((char*)&countAnimal, sizeof(countAnimal));
        animals = new Animal[countAnimal];
    }


};

int main()
{
    Zoo zoo("read");
    zoo.load();
    zoo.showAnimals();
}