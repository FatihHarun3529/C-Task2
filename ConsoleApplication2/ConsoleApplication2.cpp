#include <array>
#include <iostream>
using namespace std;

const int MAXNUMBEROFROWS = 100;
const int MAXNUMBEROFCOLUMNS = 100;

void printArray(array<array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int nrrows, int nrcolumns) {
    cout << "\nMatrix elements:\n";
    for (int i = 0; i < nrrows; i++) {
        for (int j = 0; j < nrcolumns; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

void fillArray(array<array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr, int nrrows, int nrcolumns) {
    cout << "Enter elements for a " << nrrows << "x" << nrcolumns << " matrix (row by row):\n";
    for (int i = 0; i < nrrows; i++) {
        for (int j = 0; j < nrcolumns; j++) {
            cout << "Element [" << i << "][" << j << "]: ";
            cin >> arr[i][j];
        }
    }
}

int main() {
    array<array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS> matrix;

    fillArray(matrix, 5, 4);
    printArray(matrix, 5, 4);

    return 0;
}
