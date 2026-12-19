#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
// variablat mund te perdoren nga te gjithe pjestaret per te gjitha funksionet
string emrat[30];
int nota[30][4];
int totali = 0;

// Funksioni 1 Nga Zane Hoxha- Shto nje student 
void addStudent() {
    cout << "Emri i studentit: ";
    cin >> emrat[totali];

    for (int j = 0; j < 4; j++) {
        cout << "Nota " << j + 1 << ": ";
        cin >> nota[totali][j];
    }

    totali++;
}      // ky eshte funksioni i pare i programit me C++ nga Zane Hoxha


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


int main(){
    int choice = -1;
    while (choice != 0) {
        cout << "\n1. Shto nje student";
        cout<< "\n2. Shiko te gjithe studentet dhe notat e tyre";
        cout<< "\n3. Shiko mesataren e studenteve";
        cout<< "\n4. Shiko studentin me te mire";
        cout<< "\n0. dil nga programi";
        cout<< "\nChoice: ";
        cin >> choice;
       if (choice == 1) addStudent(); 
       if (choice == 3) showAverage();
}

}