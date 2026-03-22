#include <bits/stdc++.h>

using namespace std;

int main(void){

    string operação;

    double numero1, numero2;

    cout << "Qual Operação Você Quer Fazer?(+, -, x ou ÷)" << "\n";

    cin >> operação;

    cout << "Qual O Primeiro Número?" << "\n";

    cin >> numero1;

    cout << "Qual O Segundo Número?" << "\n";

    cin >> numero2;

    if (operação == "+"){
        cout << "A Soma É:" << " " << numero1 + numero2 << "\n";
    } else if (operação == "-"){
        cout << "A Subtração É:" << " " << numero1 - numero2 << "\n";
    } else if (operação == "x"){
        cout << "A Multiplicação É:" << " " << numero1 * numero2 << "\n";
    } else {
        cout << "A Divisão É:" << " " << numero1 / numero2 << "\n";
    }

    return 0;
}