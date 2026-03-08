#include <iostream>
#include <string>
#include "Facultate.h"

using namespace Facultate;

Persoana::Persoana()
{
    std::cout << "CONSTRUCTOR FARA PARAMENTRI PERSOANA";
    nume = "Nume";
    prenume = "Prenume";
    initiala_tatalui = 'T';
    varsta = 0; 
}

void Persoana::afisare_detalii()
{
    std::cout << "Numele: " << nume << '\n';
    std::cout << "Prenumele: " << prenume << '\n';
    std::cout << "Initiala tatalui: " << initiala_tatalui << '\n';
    std::cout << "Varsta: " << varsta << std::endl;
}

void Student::afisare_detalii()
{
    Persoana::afisare_detalii();
    std::cout << "ID student: " << ID_student << '\n';
    std::cout << "Scoala: " << scoala << '\n';
    std::cout << "Clasa: " << clasa << std::endl;
}