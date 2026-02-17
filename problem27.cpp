#include <iostream>
using namespace std;

int main() {
    int h, m;
    cin >> h >> m;
    int mirroredH = (m % 10) * 10 + (m / 10);
    int mirroredM = (h % 10) * 10 + (h / 10);
    if (mirroredH < 10) cout << "0";
    cout << mirroredH << ":";
    if (mirroredM < 10) cout << "0";
    cout << mirroredM << endl;
    if (mirroredH >= 0 && mirroredH < 24 && mirroredM >= 0 && mirroredM < 60) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

    return 0;
}