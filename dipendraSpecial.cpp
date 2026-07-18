#include <iostream>
using namespace std;

int main() {
    char inp[101];
    cin.getline(inp, 101);
    int v = 0, c = 0, w = 0, o = 0, ch = 0; //vowels, consonants, words, others, total inparacters
    while (inp[ch] != '\0') {
        ch++;
    }
    bool word = false;
    for (int i = 0; i < ch; i++) {
        if ((inp[i] == ' ' || inp[i] == '.' || inp[i] == '!' || inp[i] == '?') && word) {
            w++;
            word = false;
            if (inp[i] == '.' || inp[i] == '!' || inp[i] == '?') {
                o++;
                continue;
            }
        }
        if (inp[i] == 'a' || inp[i] == 'e' || inp[i] == 'i' || inp[i] == 'o' || inp[i] == 'u' || inp[i] == 'A' | inp[i] == 'E' || inp[i] == 'O' || inp[i] == 'I' || inp[i] == 'U') {
            v++;
            word = true;
        } else if ((inp[i] >= 65 && inp[i] <= 90) || (inp[i] >= 97 && inp[i] <= 122)){
            c++;
            word = true;
        } else if (inp[i] != ' '){
            o++;
            word = true;
        }
    }
    cout << v << ' ' << c << ' ' << w << ' ' << o;
}
