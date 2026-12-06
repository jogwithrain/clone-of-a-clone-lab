#include <iostream>
using namespace std;


class Person {
private:
    int* copy;
    string* name;
    int* height;
    int* age;

public:
    Person(string _n, int _h, int _a) {
        name = new string;
        height = new int;
        age = new int;
        copy = new int;
        *name = _n;
        *height = _h;
        *age = _a;
        *copy = 0;
    }

    //copy constructor
    Person(const Person& other) {
        name = new string;
        height = new int;
        age = new int;
        copy = new int;
        *copy = *(other.copy) + 1;
        int random = (rand() % (100 - 1) + 1);
        if (random <= (10 * (*copy))) {
            *name = *(other.name);
            string temp;
            for (int i = 0; i < name->length();i++) {
                int rand = (std::rand() % ((name->length() - 1) - 0) + 0);
                temp += (*name)[rand];
            }
            *name = temp;
            *height = *(other.height) * (rand() % (10 - 1) + 1);
            *age = *(other.age) * (rand() % (10 - 1) + 1);
        }
        else {
            *name = *(other.name);
            *height = *(other.height);
            *age = *(other.age);
        }
    }

    ~Person() {
        delete name;
        delete height;
        delete age;
        delete copy;
    }
    void operator=(const Person& other) {
        delete name;
        delete height;
        delete age;
        delete copy;
        name = new string;
        height = new int;
        age = new int;
        copy = new int;
        *copy = *(other.copy) + 1;
        int random = (rand() % (100 - 1) + 1);
        if (random <= (10 * (*copy))) {
            *name = *(other.name);
            string temp;
            for (int i = 0; i < name->length();i++) {
                int rand = (std::rand() % ((name->length() - 1) - 0) + 0);
                temp += (*name)[rand];
            }
            *name = temp;
            *height = *(other.height) * (rand() % (10 - 1) + 1);
            *age = *(other.age) * (rand() % (10 - 1) + 1);
        }
        else {
            *name = *(other.name);
            *height = *(other.height);
            *age = *(other.age);
        }
    }
    int getHeight() {
        return *height;
    }
    int getAge() {
        return *age;
    }
    int getClone() {
        return *copy;
    }
    string& operator*() {
        return *name;
    }


};



int main()
{
    srand(time(0));
    Person b = Person("Harry", 5, 3);
    Person b2 = b;
    Person b3 = Person("Tom", 3, 5);
    b3 = b2;
    cout << *b << endl;
    cout << b2.getClone() << endl;
    cout << *b2 << endl;
    cout << *b3 << endl;
    cout << b3.getClone() << endl;
    cout << b3.getAge() << endl;
    cout << b3.getHeight() << endl;

}