#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// variablat mund te perdoren nga te gjithe pjestaret per te gjitha funksionet
string emrat[30];
int nota[30][4];
int totali = 0;

// Funksioni 1 Nga Zane Hoxha - Shto nje student
void addStudent() {
    if (totali >= 30) {
        cout << "Nuk mund te shtohen me shume studente (maksimumi 30).\n";
        return;
    }

    cout << "Emri i studentit: ";
    cin >> emrat[totali];

    for (int j = 0; j < 4; j++) {
        cout << "Nota " << j + 1 << ": ";
        cin >> nota[totali][j];
    }

    totali++;
}

// Funksioni 2 Nga Diar Bobani - Shfaq te gjithe studentet dhe notat e tyre
void showStudents() {
    if (totali == 0) {
        cout << "Nuk ka asnje student te regjistruar.\n";
        return;
    }

    cout << "\n--- Lista e studenteve ---\n";
    for (int i = 0; i < totali; i++) {
        cout << i + 1 << ". " << emrat[i] << " | Notat: ";
        for (int j = 0; j < 4; j++) {
            cout << nota[i][j];
            if (j < 3) cout << ", ";
        }
        cout << "\n";
    }
}

// Funksioni 3 Nga Elena Beqiraj - Shfaq mesataren e te gjithe studenteve
void showAverage() {
    if (totali == 0) {
        cout << "Nuk ka asnje student te regjistruar.\n";
        return;
    }

    cout << "\n--- Mesatarja e studenteve ---\n";
    for (int i = 0; i < totali; i++) {
        int shuma = 0;
        for (int j = 0; j < 4; j++) {
            shuma += nota[i][j];
        }
        cout << emrat[i] << ": " << fixed << setprecision(2)
             << shuma / 4.0 << "\n";
    }
}

int main() {
    int choice = -1;
    while (choice != 0) {
        cout << "\n1. Shto nje student";
        cout << "\n2. Shiko te gjithe studentet dhe notat e tyre";
        cout << "\n3. Shiko mesataren e studenteve";
        cout << "\n0. dil nga programi";
        cout << "\nChoice: ";
        cin >> choice;

        if (choice == 1) addStudent();
        if (choice == 2) showStudents();
        if (choice == 3) showAverage();
    }

    return 0;
}