#include "../include/student.h"

Student studentet[MADHESIA_E_LISTES];
int numriStudenteve = 0;

bool shtoStudent(int id, string emri, string mbiemri, double nota) {
    if(kerkoStudent(id) != -1){
        return false;
    }
    else if(nota < NOTA_MINIMALE || nota > NOTA_MAXIMALE){
        return false;
    }
    else if(numriStudenteve == MADHESIA_E_LISTES){
        return false;
    }
    else{
        struct Student newStudent = {id, emri, mbiemri, nota};
        studentet[numriStudenteve] = newStudent;
        numriStudenteve++;
        return true;
    }
}

void shfaqStudentet() {
    if (numriStudenteve == 0) {
        cout << "Nuk ka studente te regjistruar.\n";
        return;
    }

    cout << "\n===== LISTA E STUDENTEVE =====\n";

    for (int i = 0; i < numriStudenteve; i++) {
        cout << "\nStudenti " << i + 1 << endl;
        cout << "ID: " << studentet[i].id << endl;
        cout << "Emri: " << studentet[i].emri << endl;
        cout << "Mbiemri: " << studentet[i].mbiemri << endl;
        cout << "Nota: " << studentet[i].nota << endl;
    }
}

int kerkoStudent(int id) {
    for(int i = 0; i < numriStudenteve; i++){
        if(studentet[i].id == id){
            return i;
        }
    }
    return -1;
}

double llogaritMesataren() {
    if (numriStudenteve == 0) {
        return -1;
    }

    double shuma = 0;

    for (int i = 0; i < numriStudenteve; i++) {
        shuma += studentet[i].nota;
    }

    return shuma / numriStudenteve;
}

bool fshiStudent(int id) {
    int pozita = kerkoStudent(id);

    if (pozita == -1) {
        return false;
    }

    for (int i = pozita; i < numriStudenteve - 1; i++) {
        studentet[i] = studentet[i + 1];
    }

    numriStudenteve--;
    return true;
}