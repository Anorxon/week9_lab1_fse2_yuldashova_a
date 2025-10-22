#include <iostream>
using namespace std;

double sum_ser(int n) {
    if ( n==0) {
        return 0;
    }else {
        return 1.0/(n*n) + sum_ser(n-1);
    }
}
int main() {
    int num;
    cout << "Enter number: ";
    cin >> num;
    cout << sum_ser(num);
    return 0;
}