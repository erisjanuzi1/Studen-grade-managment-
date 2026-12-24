#include "../include/student.h"
#include <limits>

int main() {
    int opsioni;

    do {
        cout << "\n============================\n";
        cout << "   MENAXHIMI I NOTAVE\n";
        cout << "============================\n";
        cout << "1. Shto student\n";
        cout << "2. Shfaq studentet\n";
        cout << "3. Kerko student\n";
        cout << "4. Llogarit mesataren\n";
        cout << "5. Fshi student\n";
        cout << "0. Dil nga programi\n";
        cout << "Zgjidh opsionin: ";

        if (!(cin >> opsioni)) {
            if (cin.eof()) {
                return 0;
            }

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Gabim! Shkruani nje numer.\n";
            opsioni = -1;
            continue;
        }

        switch (opsioni) {
            case 1: {
                int id;
                string emri, mbiemri;
                double nota;

                cout << "ID: ";
                cin >> id;
                cout << "Emri: ";
                cin >> emri;
                cout << "Mbiemri: ";
                cin >> mbiemri;
                cout << "Nota: ";
                cin >> nota;

                if (cin && shtoStudent(id, emri, mbiemri, nota)) {
                    cout << "Studenti u shtua.\n";
                } else {
                    cout << "Gabim! Studenti nuk u shtua.\n";
                }
                break;
            }
            case 2:
                shfaqStudentet();
                break;
            case 3: {
                int id;

                cout << "ID: ";
                cin >> id;

                if (cin && kerkoStudent(id) != -1) {
                    cout << "Studenti u gjet.\n";
                } else {
                    cout << "Studenti nuk u gjet.\n";
                }
                break;
            }
            case 4: {
                double mesatarja = llogaritMesataren();

                if (mesatarja != -1) {
                    cout << "Mesatarja e notave: " << mesatarja << endl;
                } else {
                    cout << "Nuk ka studente te regjistruar.\n";
                }
                break;
            }
            case 5: {
                int id;

                cout << "ID: ";
                cin >> id;

                if (cin && fshiStudent(id)) {
                    cout << "Studenti u fshi.\n";
                } else {
                    cout << "Gabim! Studenti nuk u fshi.\n";
                }
                break;
            }
            case 0:
                cout << "Programi perfundoi.\n";
                break;
            default:
                cout << "Opsion i pavlefshem!\n";
        }

    } while (opsioni != 0);

    return 0;
}