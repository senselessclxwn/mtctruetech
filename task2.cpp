// task 2
#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    string s;
    cin >> n >> s;
    
    if (n % 11 != 0) {
        cout << 0 << endl;
        return 0;
    }
    
    int blocks = n / 11;
    for (int i = 0; i < blocks; i++) {
        int start = i * 11;
        if (s[start] != '7' || s[start + 1] != '9') {
            cout << 0 << endl;
            return 0;
        }
    }
    
    cout << 1 << endl;
}