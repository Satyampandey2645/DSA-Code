#include<iostream>
using namespace std;

// Time Complexity: O(log(min(n, m)))
int gcdOrHCF(int n, int m) {
    while (m != 0) {
        int temp = m;
        m = n % m;
        n = temp;
    }
    return n;
}

int main() {
    int num1, num2;
    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    int result = gcdOrHCF(num1, num2);
    cout << "GCD or HCF is: " << result << endl;

    return 0;
}
