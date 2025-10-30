#include <iostream>
using namespace std;

int main() {
    string str = "level", rev = "";
    for (int i = str.size() - 1; i >= 0; i--)
        rev += str[i];

    if (str == rev) cout << "Palindrome" << endl;
    else cout << "Not Palindrome" << endl;

    return 0;
}
