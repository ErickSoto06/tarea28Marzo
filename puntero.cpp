#include <iostream>
using namespace std;
int main(){
    int edad = 25, *p_edad;
    p_edad = &edad;
    cout << "edad : " << edad << endl;
        cout << "puntero edad : " << *p_edad << endl;
        cout  << "---CAMBIO DE VALOR---" << endl;
        *p_edad = 30;
    cout << "edad : " << edad << endl;
        cout << "puntero edad : " << *p_edad << endl;
                cout  << "---CAMBIO DE VALOR 2---" << endl;
                int edad2 = 100;
        p_edad = &edad2;
            cout << "edad : " << edad << endl;
        cout << "puntero edad : " << *p_edad << endl;
                cout << "variable edad2 : " << edad2 << endl;
    system("pause");
}