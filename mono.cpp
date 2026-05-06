#include <iostream>
using namespace std;

// Function to encrypt
string encrypt(string text, string key) {
    string result = "";

    for (int i = 0; i < text.length(); i++) {
        char ch = text[i];

        if (ch >= 'a' && ch <= 'z') {
            result += key[ch - 'a'];
        }
        else if (ch >= 'A' && ch <= 'Z') {
            result += toupper(key[ch - 'A']);
        }
        else {
            result += ch; // keep spaces/symbols unchanged
        }
    }
    return result;
}

// Function to decrypt
string decrypt(string text, string key) {
return encrypt(text, key); // Decryption is the same as encryption with the same key

}

int main() {
    string text;
    string key;

    cout << "Enter text: ";
    getline(cin, text);

    cout << "Enter 26-letter key (permutation of a-z): ";
    cin >> key;

    string encrypted = encrypt(text, key);
    cout << "Encrypted: " << encrypted << endl;

    string decrypted = decrypt(encrypted, key);
    cout << "Decrypted: " << decrypted << endl;

    return 0;
}