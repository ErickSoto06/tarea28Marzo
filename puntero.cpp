#include <iostream>
using namespace std;
int main(){
    int total = 0;
    int notas[total];
    char res;
    do{
        cout <<"ingrese nota: " << total << ": ";
        cin >> notas[total];
        total++;
        cout <<"desea ingresar otro valor? (s/n): ";
        cin >> res;
    }while (res == 's' || res == 'S'); 
    cout <<"---mostrar notas--- " << endl;
    for (int i = 0; i < total; i++){
        cout << "nota (" << i << "): " << notas[i] << endl;
    }
    system("pause");
}