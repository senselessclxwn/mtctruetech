// task 3
#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;
    
    long long sq = (long long)(a + b + c) * a * b * c;
    cout << sq << " " << sq << endl;
}