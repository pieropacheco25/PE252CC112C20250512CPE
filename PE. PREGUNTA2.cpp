#include <iostream>
using namespace std;
int main() {
    int rango;
    cout << "Ingrese el rango de la matriz: ";
    cin >> rango;
    int matriz[50][50]; 
    cout << "\nIngrese los elementos de la matriz (" << rango << "x" << rango << ")\n";
    for (int i = 0; i < rango; i++) {
        for (int j = 0; j < rango; j++) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }
    int maxVal = matriz[0][0], minVal = matriz[0][0];
    int maxI = 0, maxJ = 0, minI = 0, minJ = 0;

    cout << "\nMatriz ingresada:\n\n";
    for (int i = 0; i < rango; i++) {
        for (int j = 0; j < rango; j++) {
            cout << matriz[i][j] << "\t";

            if (matriz[i][j] > maxVal) {
                maxVal = matriz[i][j];
                maxI = i;
                maxJ = j;
            }
            if (matriz[i][j] < minVal) {
                minVal = matriz[i][j];
                minI = i;
                minJ = j;
            }
        }
        cout << endl;
    }
    cout << "\nEl valor Maximo es matrix[" << maxI << "][" << maxJ << "] = " << maxVal << endl;
    cout << "El valor Minimo es matrix[" << minI << "][" << minJ << "] = " << minVal << endl;
    return 0;
}