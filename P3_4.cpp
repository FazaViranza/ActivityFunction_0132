#include <iostream>     //random aja mas yang ini tadi gapake variabel global
using namespace std;

void ProsedurInputData(float& d1, float& d2)
{
    cout << "Masukkan d1 : ";
    cin >> d1;
    cout << "Masukkan d2 : ";
    cin >> d2;
}

float ProsedurHitungLuasBerparameter(float d1, float d2)
{
    return 0.5 * d1 * d2;
}

void ProsedurOutput(float luas)
{
    cout << "Luas Ketupat : " << luas;
}

int main()
{
    float d1, d2, luas;  
    ProsedurInputData(d1, d2);
    luas = ProsedurHitungLuasBerparameter(d1, d2);
    ProsedurOutput(luas);
}