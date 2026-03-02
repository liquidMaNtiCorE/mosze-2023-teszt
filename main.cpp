#include <iostream>

constexpr int N_ELEMENTS = 100;

int main()
{
    // HIBA: HIANYZIK EGY _
    int* b = new int[NELEMENTS];

    // HIBA: '' HELYETT ""
    std::cout << '1-100 ertekek duplazasa'

        // HIBA: HIÁNYZIK A FELTETEL ES A LEPTETES
        for (int i = 0;)
        {
            b[i] = i * 2;
        }

    // HIBA: ROSSZ A FELTETEL
    for (int i = 0; i; i++)
    {
        // HIBA: NINCS MEGADVA MIT IRJON KI, ES HIANYZIK A PONTOSVESSZO
        std::cout << "Ertek:"
    }

    std::cout << "Atlag szamitasa: " << std::endl;

    // HIBA: NINCS ERTEK ADVA AZ ATLAG VALTOZOHOZ
    int atlag;

    // HIBA: VESSZO HELYETT PONTOSVESSZO
    for (int i = 0; i < N_ELEMENTS, i++)
    {
        // HIBA: HIANYZIK A PONTOSVESSZO
        atlag += b[i]
    }

    atlag /= N_ELEMENTS;
    std::cout << "Atlag: " << atlag << std::endl;



    return 0;
}