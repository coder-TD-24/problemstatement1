#include <iostream>
using namespace std;

int main() {
    int d;
    cout << "This is Caesar Cipher Challenge" << endl;
    cout << "Enter the sentence/secret code (Kindly start with a space):";
    string a;
    cin.ignore();
    getline(cin, a);
    int n = a.size();
    cout << "Enter the number of shifts: ";
    cin >> d;
    d = d%26;
    int x = a[0];
    for (int i=0; i<n; i++) {
    x = a[i];
    if (d>=0) {
    if (x<(91-d) && x!=32) {
        a[i] = a[i] + d;
    }
    if (x>96 && x<(123-d)) {
        a[i] = a[i] + d;
    }
    if (x>=(91-d) && x<91) {
        a[i] = a[i] - 26 + d;
    }
    if (x>=(123-d) && x<123) {
        a[i] = a[i] - 26 + d;
    }
    }
    
    if (d<0) {
    if (x>(64-d) && x<91) {
        a[i] = a[i] + d;
    }
    if (x<(65-d) && x>64) {
        a[i] = a[i] + 26 + d;
    }
    if (x>(96-d) && x<123) {
        a[i] = a[i] + d;
    }
    if (x<(97-d) && x>96) {
        a[i] = a[i] + 26 + d;
    }
    }
    }
    cout << endl << "The deciphered message is: " << a;
    return 0;
}
