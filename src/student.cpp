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
    // Per implementim
}


int kerkoStudent(int id) {
    for(int i = 0; i < numriStudenteve; i++){
        if(studentet[i].id == id){
            return i;
        }
    }
    return -1;
}

void llogaritMesataren() {
    // Per implementim
}

void fshiStudent() {
    // Per implementim
}