#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string normalize(const string& s) {
    if (s.empty()) return s;
    string res = s;
    res[0] = toupper((unsigned char)res[0]);
    for (size_t i = 1; i < res.size(); ++i) res[i] = tolower((unsigned char)res[i]);
    return res;
}

int main() {
    string s;
    cout<<"Enter a word: ";
    cin>>s;
    cout << normalize(s) << endl;
    return 0;
}
