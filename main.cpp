#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main (){
    string lowercase = "abcdefghijklmnopqrstuvwxyz";
    string uppercase = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    string numbers = "0123456789";
    string symbols = "!@#$%^&*()";

    int length;

    cout << "Enter desired length for your password" << endl;
    cin >> length;

    string all = lowercase + uppercase + numbers + symbols;

    srand(time(0));
    string password = "";

    for (int i = 0; i < length; i++) {
        password += all[rand() % all.size()];
    }

    cout << "Generated Password: " << password << endl;
    }