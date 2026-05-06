#include <iostream>
#include <cctype>
using namespace std;

// Encrypt function
string encrypt(string text, string key) {
    string result = "";
    int j = 0;

    for (int i = 0; i < text.length(); i++) {
        if (isalpha(text[i])) {
            int shift = tolower(key[j % key.length()]) - 'a';

            if (islower(text[i]))
                result += char((text[i] - 'a' + shift) % 26 + 'a');
            else
                result += char((text[i] - 'A' + shift) % 26 + 'A');

            j++;
        } else {
            result += text[i];
        }
    }
    return result;
}

// Decrypt function
string decrypt(string text, string key) {
    string result = "";
    int j = 0;

    for (int i = 0; i < text.length(); i++) {
        if (isalpha(text[i])) {
            int shift = tolower(key[j % key.length()]) - 'a';

            if (islower(text[i]))
                result += char((text[i] - 'a' - shift + 26) % 26 + 'a');
            else
                result += char((text[i] - 'A' - shift + 26) % 26 + 'A');

            j++;
        } else {
            result += text[i];
        }
    }
    return result;
}

int main() {
    string text, key;

    cout << "Enter text: ";
    getline(cin, text);

    cout << "Enter key: ";
    cin >> key;

    string encrypted = encrypt(text, key);
    cout << "Encrypted text: " << encrypted << endl;

    string decrypted = decrypt(encrypted, key);
    cout << "Decrypted text: " << decrypted << endl;

    return 0;
}