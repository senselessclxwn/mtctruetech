// task 1
#include <iostream>
using namespace std;

int main() {
    int a, b, x;
    cin >> a >> b >> x;
    
    int count = x / a;
    
    int cashback = count * b;
    
    cout << cashback << endl;
    
}