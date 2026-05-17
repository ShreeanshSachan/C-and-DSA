#include <iostream>
#include <string.h>
using namespace std;

string vow = "aeiouyAEIOUY";
string con = "bcdefghjklmnpqrstvwxzBCDEFGHJKLMNPQRSTVWXZ";

int main() {
    string s;
    getline(cin, s);
    int n = s.length();
    bool vowel = false;

    for (int i = n - 1; i >= 0; i--) {
        for (int j = 0; j < 12; j++) {
            if (s[i] == vow[j]) {
                vowel = true;
                break;
            }
        }
    }

    if (!vowel) {
        cout << "YES" << endl;
    }

    vowel = false; // Reset the flag to check consonants.

    for (int i = n - 1; i >= 0; i--) {
        for (int j = 0; j < 40; j++) {
            if (s[i] == con[j]) {
                vowel = true;
                break;
            }
        }
    }

    if (vowel) {
        cout << "NO" << endl;
    }

    return 0;
}

/*#include <iostream>
#include <string>
using namespace std;
int main(){
    string a;
    getline(cin,a);
    int n=a.length();
    char vowel[]="aeiouyAEIOUY";
    char consonant[]="bcdfghjklmnpqrstvwxzBCDFGHJKLMNPQRSTVWXZ";
    for (int i=n-1;i>=0;i--){
        for (int j=0;j<12;j++){
            if (a[i]==vowel[j]){
                cout<<"YES";
                goto escape;
            }
        for (int j=0;j<40;j++){
            if (a[i]==consonant[j]){
                cout<<"NO";
                goto escape;
            }
        }    
        }
    }
    escape:;
}*/