#include <iostream>
using namespace std;

int rec_fun(int n) {
    static int c=1;
    if (c>n)
        return 0;
    cout<<c<<endl;
    c++;
    return rec_fun(n);
}
int main() {
    int numbers= rec_fun(50);
    return 0;
}