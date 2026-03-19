// Zadanie 1.1
#include <iostream>

using namespace std;

int main()
{
    // definicje zmiennych, wskaźników i referencji różnych typów

    int ZmiennaInt1;
    int ZmiennaInt2 = 2;
    int ZmiennaInt3;
    float ZmiennaFloat = 7.8;
    bool ZmiennaBool;
    char ZmiennaChar1;
    char ZmiennaChar2 = 'M';
    int* WskaznikInt2 = &ZmiennaInt1;
    char* WskaznikChar2 = &ZmiennaChar1;
    float &ReferencjaFloat = ZmiennaFloat;
    int &ReferencjaInt = ZmiennaInt2;

    // różne sposoby nadawania wartości zmiennym, referencjom i wskaźnikom

    ZmiennaInt1 = 2;
    ZmiennaInt2 = ZmiennaInt1;
    ZmiennaFloat = 6.7 * 3;
    ReferencjaFloat = 9.3;
    *WskaznikInt2 = 7;
    ZmiennaInt3 = *WskaznikInt2;

    // dynamiczne przydzielanie i zwalnianie obszarów pamięci (new i delete), zakresy życia zmiennych
    {
        int *NewInt;
        NewInt = new int(6);

        delete NewInt;
    } // do dokończenia

    // przekazywanie argumentów i zwracanie wartości przez funkcje poprzez: wartość, wskaźnik, referencję

    int FunkcjaInt(int Argument1){
        Argument1++;
    }
    FunkcjaInt(ZmiennaInt1);

    int FunkcjaWskInt(){

    }



    return 0;
}
