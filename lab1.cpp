#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;
    string result;
    cout<<"Enter a string : ";
    getline(cin,text);

    int count = 0;

    for (char c : text) {
        if (c != ' ') {
            count++;
        }
    }
    result = count;
    cout<<"result: ";
    cout << count << endl;
    return 0;
}
