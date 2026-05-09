#include <iostream>
#include <vector>
#include <string>
#include "SortLib.hpp"

using namespace std;
using namespace sortlib;

class Person{
public:
    int edad;
    int peso;
    int altura;
    string name;

	Person(int edad, int peso, int altura, string name){
        this->altura = altura;
        this->edad = edad;
        this->peso = peso;
        this->name = name;
    }
	~Person(){}
};

void insertPerson(vector<Person> &db, Person& x) {
    db.push_back(x);
}

void printPerson(Person x) {
    cout << "===================" << endl;
    cout << "Nombre: " << x.name << endl;
    cout << "Edad: " << x.edad << " anios" << endl;
    cout << "Peso: " << x.peso << "kg" << endl;
    cout << "Altura: " << x.altura << "cm" << endl;
    cout << "===================" << endl;

}

int main() {

    //============Desordenar un arreglo con Yates Shuffle=============

    //vector<Person> personas;
    //Person* person1 = new Person(19, 70, 170, "Angela");
    //Person* person2 = new Person(25, 63, 165, "Angelo");
    //Person* person3 = new Person(23, 75, 185, "Sergio");
    //Person* person4 = new Person(18, 60, 155, "Santiago");
    //Person* person5 = new Person(22, 45, 175, "Zoe");
    //Person* person6 = new Person(19, 50, 178, "Ariana");
    //Person* person7 = new Person(15, 55, 180, "Fabiola");
    //
    //personas.push_back(*person1);
    //personas.push_back(*person2);
    //personas.push_back(*person3);
    //personas.push_back(*person4);
    //personas.push_back(*person5);
    //personas.push_back(*person6);
    //personas.push_back(*person7);
    //
    //fisherYates<Person>(personas);
    //for (auto& x : personas) printPerson(x);
    //cout << endl;


    //============Ordenar edades con Burbuja=============

    //vector<int> edades = { 21, 18, 22, 19, 20 };
    //int times = 0;
    //bubbleSort(edades, [](int jPlusOne, int j) {
    //    if (jPlusOne < j) return 1;
    //    else return 0;
    //}, times);
    //
    //for (int i = 0; i < edades.size(); i++)
    //{   
    //    cout << edades[i] << " ";
    //}
    //cout << endl;
    //cout << times << endl;



    //============Ordenar PERSONAS en base a EDAD con bubbleSort=============

    vector<Person> personas;
    int times = 0;
    Person* person8 = new Person(19, 67, 165, "Claudia");
    Person* person1 = new Person(19, 70, 170, "Angela");
    Person* person2 = new Person(25, 63, 165, "Angelo");
    Person* person3 = new Person(23, 75, 185, "Sergio");
    Person* person4 = new Person(18, 60, 155, "Santiago");
    Person* person5 = new Person(22, 45, 175, "Zoe");
    Person* person6 = new Person(19, 50, 178, "Ariana");
    Person* person7 = new Person(15, 55, 180, "Fabiola");
    
    personas.push_back(*person8);
    personas.push_back(*person1);
    personas.push_back(*person2);
    personas.push_back(*person3);
    personas.push_back(*person4);
    personas.push_back(*person5);
    personas.push_back(*person6);
    personas.push_back(*person7);

    bubbleSort<Person>(personas, [](Person jPlusOne, Person j) {
        if (jPlusOne.edad < j.edad) return 1;
        else if (jPlusOne.edad > j.edad) return 0;
        else if (jPlusOne.edad == j.edad) {
            if (jPlusOne.peso > j.peso) return 1;
            else return 0;
        }
     }, times);
    
    cout << "DESPUES: " << endl;
    for (auto& x : personas) printPerson(x);
    cout << endl;
    cout << "VECES QUE HUBO SWAP: " << times << endl;

    return 0;
 


}
