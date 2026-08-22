#include <iostream>
#include <string>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    string s;
    cin >> s;
    k = k % n;
    //  string ans = s.substr(k) + s.substr(0, k); //left
    string ans = s.substr(n-k) + s.substr(0, n-k); //right
    cout << ans;
    return 0;
}