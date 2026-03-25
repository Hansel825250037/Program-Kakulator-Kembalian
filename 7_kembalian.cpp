#include <iostream>
using namespace std;

int main() {
    int total, bayar;
    cout << "Total: "; cin >> total;
    cout << "Bayar: "; cin >> bayar;
    if(bayar < total) cout << "Kurang!" << endl;
    else cout << "Kembalian: " << bayar-total << endl;
    return 0;
}
