#include <iostream>
#include <fstream>
#include <string>
#include <limits>
using namespace std;

void registerUser() {
    string username, password;
    ofstream file("user.txt", ios::app);

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Username: ";
    getline(cin, username);

    cout << "Enter Password: ";
    cin >> password;

    file << username << " " << password << endl;
    file.close();

    cout << "Registration Successful!\n";
}

void loginUser() {
    string username, password;
    string u, p;
    bool found = false;

    ifstream file("user.txt");

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Username: ";
    getline(cin, username);

    cout << "Enter Password: ";
    cin >> password;

    while (file >> u >> p) {
        if (u == username && p == password) {
            found = true;
            break;
        }
    }
    file.close();

    if (found)
        cout << "Login successful!\n";
    else
        cout << "Username or password is incorrect.\n";
}

int main() {
    int choice;

    cout << "1. Registration\n2. Login\n";
    cout << "Choose 1 or 2: ";
    cin >> choice;

    if (choice == 1)
        registerUser();
    else if (choice == 2)
        loginUser();
    else
        cout << "Invalid Choice!\n";

    return 0;
}

