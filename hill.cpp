#include <iostream>
#include <cctype>
using namespace std;

// Encrypt function
string encrypt(string text, int key[2][2]) {

    // Convert to uppercase
    for(int i = 0; i < text.length(); i++){
        text[i] = toupper(text[i]);
    }

    if (text.length() % 2 != 0)
        text += 'X';

    string result = "";

    for (int i = 0; i < text.length(); i += 2) {
        int a = text[i] - 'A';
        int b = text[i+1] - 'A';

        int c1 = (key[0][0]*a + key[0][1]*b) % 26;
        int c2 = (key[1][0]*a + key[1][1]*b) % 26;

        result += char(c1 + 'A');
        result += char(c2 + 'A');
    }
    return result;
}

int main() {
    string text;
    int key[2][2];

    cout << "Enter plaintext: ";
    cin >> text;

    cout << "Enter key matrix (2x2):\n";
    for(int i=0;i<2;i++)
        for(int j=0;j<2;j++)
            cin >> key[i][j];

    string cipher = encrypt(text, key);

    cout << "Ciphertext: " << cipher;

    return 0;
}