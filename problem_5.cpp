#include <iostream>
using namespace std;

int power(int n, int p) {
    if (p==0) {
        return 1;
    }else {
        return n * power(n, p-1);
    }
}
int main() {
    int n1, p1;
    cout << "Enter base and power: ";
    cin>>n1>> p1;
    cout << power(n1, p1) << endl;
    return 0;
}