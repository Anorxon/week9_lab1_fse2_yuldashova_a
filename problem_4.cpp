#include <iostream>
using namespace std;

int factorial(int n) {
    if (n>=0) {
        return n*factorial(n-1);
    }else {
        return 0;
    }
}
int main() {
    int num;
    cout << "Enter a number: ";
    cin>>num;
    cout << factorial(num)<< endl;
    return 0;
}