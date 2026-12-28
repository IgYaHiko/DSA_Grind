#include<iostream>
#include<vector>
using namespace std;


int solve(int n) {
   
    int counter = 0;
    for(int i=1; i<=n; i++) {
       int a,b,c;
       cin >> a >> b >> c;

       int sum = a + b + c;
       if(sum == 3 || sum == 2 ) {
         counter++;
       }
    }
    return counter;
   
}
int main() {
    int n;
    cin >> n;

    int ans = solve(n);
    cout << ans;
    return 0;
    
}