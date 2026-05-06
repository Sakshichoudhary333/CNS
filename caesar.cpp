#include<iostream>
using namespace std;

string encrypt(string text,int shift){
    string result="";
    for(int i=0; i<text.length(); i++){
       
        if(text[i]>='a' && text[i]<='z'){
            result += char((text[i] - 'a' + shift) % 26 + 'a');
        }
        else if(text[i]>='A' && text[i]<='Z'){
            result += char((text[i] - 'A' + shift) % 26 + 'A');
        }
        else{
            result += text[i];
        }
    }
    return result;
}

string decrypt(string text,int shift){
    return encrypt(text, 26 - shift);
}

int main(){
    string text;
    int shift;

    cout<<"Enter the text: ";
    getline(cin, text);

    cout<<"Enter the shift: ";
    cin>>shift;

    string encrypted = encrypt(text, shift);
    cout<<"Encrypted text: "<<encrypted<<endl;

    string decrypted = decrypt(encrypted, shift);
    cout<<"Decrypted text: "<<decrypted<<endl;

    return 0;
}