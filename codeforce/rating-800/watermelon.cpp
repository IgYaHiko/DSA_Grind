#include<iostream>
using namespace std;

class Solution {
public:
    bool waterMelon(int n) {
        if(n % 2 == 0 && n >= 4) {
            return true;
        } else {
            return false;
        }
    }
};

int main() {
    Solution sol;
    int n;
    cin >> n;

    bool ans = sol.waterMelon(n);
    cout << (ans ? "YES" : "NO") << '\n';
    return 0;

} 