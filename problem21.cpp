#include <iostream>
using namespace std;

int main() {
    char lang;
    cin >> lang;

    if (lang == 'u') cout << "Salom" << endl;
    else if (lang == 'e') cout << "Hello" << endl;
    else if (lang == 'r') cout << "Privet" << endl;
    else if (lang == 'g') cout << "Hallo" << endl;
    else cout << "I do not know this language:(" << endl;

    return 0;
}