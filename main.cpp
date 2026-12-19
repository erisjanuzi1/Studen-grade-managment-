#include "student.h"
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
            case 1:
                shtoStudent();
                break;
            case 2:
                shfaqStudentet();
                break;
            case 3:
                kerkoStudent();
                break;
            case 4:
                llogaritMesataren();
                break;
            case 5:
                fshiStudent();
                break;
            case 0:
                cout << "Programi perfundoi.\n";
                break;
            default:
                cout << "Opsion i pavlefshem!\n";
        }

    } while (opsioni != 0);

    return 0;
}