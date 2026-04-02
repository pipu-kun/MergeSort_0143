#include <iostream>
using namespace std;

int arr[02], B[20];
int n;

void input() {
    while (true)
    {
        cout << "Masukan Panjang Array : ";
        cin >> n;

        if (n < 20) {
            break;
        }
        else {
            cout << "\nPanjang Array Maksimal 20" << endl;
        }
    }

    cout << "\n-------------------" << endl;
    cout << "Masukan Elemen Array " << endl;
    cout << "\n-------------------" << endl;

    for (int i = 0; i < n; i++) {
        cout << "Array Index ke-" << i << " : ";
        cin >> arr[i];
    }
}

void mergeSort(int low, int high) {
}
