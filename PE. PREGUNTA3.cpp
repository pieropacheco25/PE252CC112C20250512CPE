#include <iostream>
using namespace std;

int main() {
    int N;
    cout << "Ingrese numero de notas: ";
    cin >> N;

    int Aplus = 0, A = 0, B = 0, C = 0, D = 0;
    for (int i = 0; i < N; i++) {
        double nota;
        cout << "Ingrese nota " << i+1 << ": ";
        cin >> nota;
        if (nota >= 14.0 && nota <= 20.0)
            Aplus++;
        else if (nota >= 13.0 && nota < 14.0)
            A++;
        else if (nota >= 11.0 && nota < 13.0)
            B++;
        else if (nota >= 10.0 && nota < 11.0)
            C++;
        else
            D++;
    }
    cout << "\nHay " << Aplus << " alumnos en la escala A+" << endl;
    cout << "Hay " << A << " alumnos en la escala A" << endl;
    cout << "Hay " << B << " alumnos en la escala B" << endl;
    cout << "Hay " << C << " alumnos en la escala C" << endl;
    cout << "Hay " << D << " alumnos en la escala D" << endl;
    return 0;
}