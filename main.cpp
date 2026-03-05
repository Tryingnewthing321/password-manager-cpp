#include <iostream>
#include <fstream>
using namespace std;

string encrypt(string password);
string decrypt(string password);
void addPassword();
void viewPasswords();
void searchPassword();

string encrypt(string password) {
    for(int i=0;i<password.length();i++)
        password[i] = password[i] + 2;
    return password;
}

string decrypt(string password) {
    for(int i=0;i<password.length();i++)
        password[i] = password[i] - 2;
    return password;
}

void addPassword() {

    string website, username, password;

    cout << "Enter Website: ";
    cin >> website;

    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    password = encrypt(password);

    ofstream file("passwords.txt", ios::app);
    file << website << " " << username << " " << password << endl;

    file.close();

    cout << "Password saved successfully!\n";
}

void viewPasswords() {

    ifstream file("passwords.txt");

    string website, username, password;

    cout << "\nStored Passwords\n";

    while(file >> website >> username >> password) {

        cout << "Website: " << website << endl;
        cout << "Username: " << username << endl;
        cout << "Password: " << decrypt(password) << endl;
        cout << "---------------------------\n";
    }

    file.close();
}

void searchPassword() {

    string searchSite;
    cout << "Enter website to search: ";
    cin >> searchSite;

    ifstream file("passwords.txt");

    string website, username, password;
    bool found = false;

    while(file >> website >> username >> password) {

        if(website == searchSite) {

            cout << "\nWebsite: " << website << endl;
            cout << "Username: " << username << endl;
            cout << "Password: " << decrypt(password) << endl;

            found = true;
        }
    }

    if(!found)
        cout << "No password found for this website\n";

    file.close();
}

int main() {

    int choice;

    while(true) {

        cout << "\n===== Password Manager =====\n";
        cout << "1. Add Password\n";
        cout << "2. View Passwords\n";
        cout << "3. Search Password\n";
        cout << "4. Exit\n";

        cout << "Enter choice: ";

        if(!(cin >> choice)) {
            cin.clear();
            cin.ignore(1000,'\n');
            cout << "Invalid input\n";
            continue;
        }

        switch(choice) {

            case 1:
                addPassword();
                break;

            case 2:
                viewPasswords();
                break;

            case 3:
                searchPassword();
                break;

            case 4:
                return 0;

            default:
                cout << "Invalid choice\n";
        }
    }
}