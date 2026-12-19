#include <iostream>
#include <string>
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
}

}