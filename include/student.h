#ifndef STUDENT_H
#define STUDENT_H
#include <iostream>
#include <string>

#define MADHESIA_E_LISTES 100
#define NOTA_MINIMALE 5
#define NOTA_MAXIMALE 10

using namespace std;

struct Student {
    int id;
    string emri;
    string mbiemri;
    double nota;
};

bool shtoStudent(int id, string emri, string mbiemri, double nota);
int kerkoStudent(int id);
void shfaqStudentet();
double llogaritMesataren();
bool fshiStudent(int id);

#endif