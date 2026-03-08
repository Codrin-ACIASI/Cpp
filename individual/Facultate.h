#ifndef FACULTATE
#define FACULTATE

#include <string>
#include <iostream>

namespace Facultate
{
    class Persoana
    {
        protected: 
            std::string nume;
            std::string prenume;
            char initiala_tatalui;
            unsigned int varsta;

        public:
            Persoana();
            Persoana(std::string n, std::string p, char i, unsigned int v) : nume(n), prenume(p), initiala_tatalui(i), varsta(v){ std::cout<<"CONSTRUCTOR PERSOANA \n";}
            ~Persoana() {std::cout << "Destruct Pers\n";}
            const std::string& getNume() const { return nume; }
            const std::string& getPrenume() const { return prenume; }
            char getInitParinte() const { return initiala_tatalui; }
            void afisare_detalii();
    };

    class Student : public Persoana
    {
        private:
            unsigned int ID_student;
            std::string scoala;
            unsigned int clasa;

        public:
            Student(const std::string& n, const std::string& p, char i, unsigned int v,
        unsigned int id, const std::string& sc, unsigned int cl): 
            Persoana(n, p, i, v), ID_student(id), scoala(sc), clasa(cl)
        { std::cout << "CONSTRUCTOR STUDENT \n";}
            void afisare_detalii();
            ~Student() {std::cout << "Destruct Stud\n";}
    };
};

#endif