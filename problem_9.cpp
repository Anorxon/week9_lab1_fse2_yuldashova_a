#include <iostream>
using namespace std;

int multiply(int x, int y) {
    if (y == 0 || x == 0) {
        return 0;
    }
    if ( y>0) {
        return x + multiply(x,y-1);
    }else {
        return - x + multiply(x,y+1);
    }
}
int main() {
    int n1, n2;
    cout << "Enter two numbers: ";
    cin >> n1 >> n2;
    int result = multiply(n1,n2);
    cout << "Product of two numbers: " << result << endl;
    return 0;
}