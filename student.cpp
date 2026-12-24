#include "student.h"

Student studentet[100];
int numriStudenteve = 0;

void shtoStudent() {
    // Per implementim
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


void kerkoStudent() {
    // Per implementim
}

void llogaritMesataren() {
    // Per implementim
}

void fshiStudent() {
    // Per implementim
}
