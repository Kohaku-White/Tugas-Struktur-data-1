#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class Solution {
public:
    int compress(vector<char>& chars) {
        sort(chars.begin(), chars.end());

        int n = chars.size();
        int write = 0;
        int read = 0;

        while (read < n) {
            char currentChar = chars[read];
            int count = 0;

            while (read < n && chars[read] == currentChar) {
                read++;
                count++;
            }

            chars[write++] = currentChar;

            if (count > 1) {
                string s = to_string(count);
                for (char const& c : s) {
                    chars[write++] = c;
                }
            }
        }
        return write;
    }
};

int main() {
    Solution sol;
    int jumlah;

    cout << "Masukkan jumlah elemen array: ";
    if (!(cin >> jumlah)) return 0;

    vector<char> chars;
    cout << "Masukkan " << jumlah << " karakter: " << endl;
    for (int i = 0; i < jumlah; i++) {
        char c;
        cin >> c;
        chars.push_back(c);
    }

    int newLength = sol.compress(chars);

    cout << "\nHasil Kompresi (Setelah di-sort):" << endl;
    cout << "Panjang baru: " << newLength << endl;
    cout << "Isi array: [";
    for (int i = 0; i < newLength; i++) {
        cout << "'" << chars[i] << "'";
        if (i < newLength - 1) cout << ", ";
    }
    cout << "]" << endl;

    return 0;
}