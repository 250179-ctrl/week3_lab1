#include <iostream>
using namespace std;
int main() {
    int a = 189;
    char b = 'B';
    float result1 = a / 3.0;
    int result2 = (int)b;
    float result3 = a + b;
    char result4 = b + (a / 10 - 1);
    cout << result1 << " " << result2 << " " << result3 << " " << result4 << endl;
    return 0;
}