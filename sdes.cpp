#include <iostream>
#include <bitset>
using namespace std;

// Permutations
int P10[] = {3,5,2,7,4,10,1,9,8,6};
int P8[]  = {6,3,7,4,8,5,10,9};
int IP[]  = {2,6,3,1,4,8,5,7};
int IP1[] = {4,1,3,5,7,2,8,6};
int EP[]  = {4,1,2,3,2,3,4,1};
int P4[]  = {2,4,3,1};

// S-boxes
int S0[4][4] = {
    {1,0,3,2},
    {3,2,1,0},
    {0,2,1,3},
    {3,1,3,2}
};

int S1[4][4] = {
    {0,1,2,3},
    {2,0,1,3},
    {3,0,1,0},
    {2,1,0,3}
};

// Permutation function
string permute(string k, int *arr, int n) {
    string s = "";
    for (int i = 0; i < n; i++)
        s += k[arr[i] - 1];
    return s;
}

// Left shift
string shift(string k, int n) {
    return k.substr(n) + k.substr(0, n);
}

// XOR
string XOR(string a, string b) {
    string s = "";
    for (int i = 0; i < a.size(); i++)
        s += (a[i] == b[i]) ? '0' : '1';
    return s;
}

// S-box lookup
string sbox(string in, int box[4][4]) {
    int row = (in[0]-'0')*2 + (in[3]-'0');
    int col = (in[1]-'0')*2 + (in[2]-'0');
    int val = box[row][col];
    return bitset<2>(val).to_string();
}

// fk function
string fk(string L, string R, string key) {
    string temp = permute(R, EP, 8);
    temp = XOR(temp, key);

    string left = sbox(temp.substr(0,4), S0);
    string right = sbox(temp.substr(4,4), S1);

    string res = permute(left + right, P4, 4);
    return XOR(L, res) + R;
}

// Switch function
string SW(string s) {
    return s.substr(4,4) + s.substr(0,4);
}

int main() {
    string key, pt;
    cin >> key >> pt;

    // Key generation
    key = permute(key, P10, 10);
    string L = key.substr(0,5), R = key.substr(5,5);

    L = shift(L,1); R = shift(R,1);
    string K1 = permute(L+R, P8, 8);

    L = shift(L,2); R = shift(R,2);
    string K2 = permute(L+R, P8, 8);

    // Encryption
    pt = permute(pt, IP, 8);
    pt = fk(pt.substr(0,4), pt.substr(4,4), K1);
    pt = SW(pt);
    pt = fk(pt.substr(0,4), pt.substr(4,4), K2);
    string ct = permute(pt, IP1, 8);

    cout << "Cipher: " << ct;
}