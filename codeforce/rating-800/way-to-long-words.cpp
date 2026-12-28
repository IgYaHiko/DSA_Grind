#include<iostream>
#include<string>
using namespace std;


using ll = long long;


string solve(string s) {
    int c = 0;
    string temp;
    temp += s[0];
    
    if(s.size() <= 10) return s;

    for(int i=1; i<s.size()-1; i++) {
        c++;

    }
    temp += to_string(c);
    temp  += s[s.size()-1];
    return temp;
    
}




int main() {
  int n;
  cin >> n;

  while (n--) {
     string s;
     cin >> s;
     string temp = solve(s);
     cout << temp << endl;
  }
  return 0;

}