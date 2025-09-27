#include <iostream>
#include <vector>
#include <windows.h>
using namespace std;


void pi_spigot(int digits) {
    

    int len = digits * 10 / 3 + 2;
    vector<int> a(len, 2);
    vector<int> nines, predigit;
    int first = 0;

    for (int j = 1; j <= digits; j++) {
        int q = 0;
        int p = 2 * len - 1;

        for (int i = len; i > 0; i--) {
            int x = 10 * a[i - 1] + q * i;
            a[i - 1] = x % p;
            q = x / p;
            p -= 2;
        }

        a[0] = q % 10;
        q /= 10;

        if (q == 9) {
            nines.push_back(q);
        }
        else if (q == 10) {
            cout << first<<" ";
            for (int k = 0; k < nines.size(); k++) {
                cout << "0"<<" ";
            }
            nines.clear();
            first = 0;
        }
        else {
            if (first != 0) {
                cout << first<<" ";
            }
            first = q;
            for (int k = 0; k < nines.size(); k++) {
                cout << "9"<<" ";
            }
            nines.clear();
        }

        Sleep(100);
    }
    cout << first;
}

int main() {
    setlocale(LC_ALL, "ru");

  
       
        pi_spigot(10000);
    
    

    return 0;
}