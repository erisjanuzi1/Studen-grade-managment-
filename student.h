#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>
using namespace std;

struct Student {
    int id;
    string emri;
    string mbiemri;
    double nota;
};

void shtoStudent();
void shfaqStudentet();
void kerkoStudent();
void llogaritMesataren();
void fshiStudent();

#endif