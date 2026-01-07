#include<iostream>
#include<fstream>
using namespace std;

int main() {
    char text[200];

    fstream file;
    file.open("text.txt", ios::out | ios::in); // create/append mode

    if (!file) {
        cout << "Error opening file!";
        return 1;
    }

    cout << "Write: ";
    cin.getline(text, sizeof(text));

    file << text << endl;
    file.close();  // fixed

    return 0;
}
