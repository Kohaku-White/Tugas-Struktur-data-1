#include <iostream>
using namespace std;

int main (){
    int tes[5];
    int *pointer;
    pointer = tes;

    for (int i = 0; i < 5; i++){
        cout << "Masukkan angka ke-" << i+1 << ": ";
        cin >> tes[i];
    }

    for (int i = 0; i < 5; i++){
        cout << "Nilai angka" << i+1 << " adalah: " << *pointer << endl;
        cout << "Aalamat nilai angka " << i+1 << " adalah: " << &pointer << endl;
        pointer++;
        

}
    return 0;
}