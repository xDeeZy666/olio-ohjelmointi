#include <iostream>
#include "classb.h"
#include "classa1.h"
#include "classa2.h"
using namespace std;

int main()
{
    //  Osoitin
    int a = 5;
    cout << "a:n arvo on: " << a << " ja osoite on: " << &a << endl;

    int *pointerA = &a;
    cout << "Pointterin osoittama osoite on: " << pointerA << endl;
    cout << "Pointterin osoittaman muistipaikan arvo on: " << *pointerA << endl;

    //  Referenssi
    int &refA = a;
    cout << "refA osoittaa osoitteeseen on: " << &refA << endl;
    cout << "refA:n osoittaman muistipaikan arvo on: " << refA << endl;

    int b = 6;

    refA = b;   // EI vaihda viittausta! Kopioi b:n arvon a:han.
    cout << "refA = b jalkeen: a = " << a
         << ", &refA = " << &refA << ", &b = " << &b << endl;

    pointerA = &b;  // Toimii!
    cout << "pointerA osoittaa nyt: " << pointerA
         << " ja arvo on: " << *pointerA << endl;
    cout << endl;

    //  Olio argumenttina
    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA1: " << objA1.getBinfo() << endl;
    cout << endl;

    //  Referenssi argumenttina
    ClassB &refB = objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion Agr asettama info");
    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA2 " << objA2.getBinfo() << endl;
    cout << endl;

    return 0;
}
