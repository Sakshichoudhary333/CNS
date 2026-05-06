#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

char matrix[5][5];

// Function to remove duplicates and prepare key
string prepareKey(string key) {
    string result = "";
    vector<bool> used(26, false);

    for (char c : key) {
        c = toupper(c);
        if (c == 'J') c = 'I';
        if (!used[c - 'A'] && c >= 'A' && c <= 'Z') {
            result += c;
            used[c - 'A'] = true;
        }
    }

    for (char c = 'A'; c <= 'Z'; c++) {
        if (c == 'J') continue;
        if (!used[c - 'A']) {
            result += c;
        }
    }

    return result;
}

// Fill 5x5 matrix
void generateMatrix(string key) {
    string prepared = prepareKey(key);
    int k = 0;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            matrix[i][j] = prepared[k++];
        }
    }
}

// Find position of character
void findPosition(char c, int &row, int &col) {
    if (c == 'J') c = 'I';
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (matrix[i][j] == c) {
                row = i;
                col = j;
                return;
            }
        }
    }
}

// Prepare plaintext into digraphs
string prepareText(string text) {
    string result = "";
    for (int i = 0; i < text.length(); i++) {
        char a = toupper(text[i]);
        if (a < 'A' || a > 'Z') continue;

        if (a == 'J') a = 'I';

        if (result.length() % 2 == 1 && result.back() == a) {
            result += 'X';
        }
        result += a;
    }

    if (result.length() % 2 == 1) {
        result += 'X';
    }

    return result;
}

// Encrypt
string encrypt(string text) {
    string prepared = prepareText(text);
    string cipher = "";

    for (int i = 0; i < prepared.length(); i += 2) {
        int r1, c1, r2, c2;
        findPosition(prepared[i], r1, c1);
        findPosition(prepared[i + 1], r2, c2);

        if (r1 == r2) {
            cipher += matrix[r1][(c1 + 1) % 5];
            cipher += matrix[r2][(c2 + 1) % 5];
        } else if (c1 == c2) {
            cipher += matrix[(r1 + 1) % 5][c1];
            cipher += matrix[(r2 + 1) % 5][c2];
        } else {
            cipher += matrix[r1][c2];
            cipher += matrix[r2][c1];
        }
    }

    return cipher;
}

// Decrypt
string decrypt(string text) {
    string plain = "";

    for (int i = 0; i < text.length(); i += 2) {
        int r1, c1, r2, c2;
        findPosition(text[i], r1, c1);
        findPosition(text[i + 1], r2, c2);

        if (r1 == r2) {
            plain += matrix[r1][(c1 + 4) % 5];
            plain += matrix[r2][(c2 + 4) % 5];
        } else if (c1 == c2) {
            plain += matrix[(r1 + 4) % 5][c1];
            plain += matrix[(r2 + 4) % 5][c2];
        } else {
            plain += matrix[r1][c2];
            plain += matrix[r2][c1];
        }
    }

    return plain;
}

// Print matrix
void printMatrix() {
    cout << "\nKey Matrix:\n";
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    string key, text;

    cout << "Enter key: ";
    cin >> key;

    generateMatrix(key);
    printMatrix();

    cout << "Enter plaintext: ";
    cin >> text;

    string encrypted = encrypt(text);
    cout << "Encrypted: " << encrypted << endl;

    string decrypted = decrypt(encrypted);
    cout << "Decrypted: " << decrypted << endl;

    return 0;
}