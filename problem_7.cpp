#include <iostream>
using namespace std;

double sum_ser(int n) {
    if ( n==0) {
        return 0;
    }else {
        return 1.0/(n*(n+2))+ sum_ser(n-1);
    }
}
int main() {
    cout << sum_ser(3);
    return 0;
}