#include <iostream>
#include <string>
#include <set>

using namespace std;

int schitat_uniq(string s);

int main() {
    string w;
    cout << "Enter word: ";
    cin >> w;
    cout << "Uniq leters count: " << schitat_uniq(w) << endl;
    return 0;
}

int schitat_uniq(string s) {
    set<char> letters;
    for (char c : s) {
        letters.insert(c);
    }
    return letters.size();
}