#include <iostream>
using namespace std;
int main(){
    int edad = 25, *p_edad;
    p_edad = &edad;
    cout << "edad : " << edad << endl;
        cout << "puntero edad : " << *p_edad << endl;
                cout << "puntero edad : " << &p_edad << endl;
    system("pause");
}