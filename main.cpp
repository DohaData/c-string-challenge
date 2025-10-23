#include <algorithm>
#include <iostream>
#include <random>
#include <string>

using namespace std;

#ifndef H_FUNCTIONS
#define H_FUNCTIONS
string encrypt(string originalSecretMessage, string key);
string decrypt(string encrytedSecretMessage, string key);
#endif

int main() {
  const string key = "Open Sesame";

  string secretMessage{};

  cout << "Write a secret message: ";

  getline(cin, secretMessage);

  string encryptedSecretMessage = encrypt(secretMessage, key);

  cout << endl
       << "Here is your encrypted message: " << encryptedSecretMessage << endl;

  string decryptedSecretMessage = decrypt(encryptedSecretMessage, key);

  cout << endl
       << "Here is your decrypted message: " << decryptedSecretMessage << endl;

  return 0;
};

string encrypt(string originalSecretMessage, string key) {

  string encryptedSecretMessage{};

  for (auto let : originalSecretMessage) { // B (pos 2) -> (z) //w
    int alphabetPosition = let - 'A';
    if (alphabetPosition < key.length()) {
      encryptedSecretMessage += key[alphabetPosition];

    } else {
      encryptedSecretMessage += let;
    }
  }

  return encryptedSecretMessage;
}

string decrypt(string encrytedSecretMessage, string key) {
  string decryptedSecretMessage{};

  for (auto let : encrytedSecretMessage) {
    int letAlphabetPosition = let - 'A';
    if (letAlphabetPosition < key.length()) {
      int pos = key.find(let);
      if (pos != string::npos) {
        decryptedSecretMessage += static_cast<char>('A' + pos);
      } else {
        decryptedSecretMessage += let;
      }
    } else {
      decryptedSecretMessage += let;
    }
  }
  return decryptedSecretMessage;
}