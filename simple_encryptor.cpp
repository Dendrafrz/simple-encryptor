#include <iostream>
#include <string>

using namespace std;

int main() {
    string message;
    char key = 'X'; // simple encrption key
    
    cout << "=== SIMPLE XOR ENCRYPTOR===" << endl;
    cout << "=== Insert the text want to disguised ===" << endl;
    getline(cin, message);

    //Encription Logic
    for (int i = 0; i < message.length(); i++) {
        message[i] = message[i] ^ key;
    }

    cout << "Result (encryption):" << message << endl;

    return 0;




}