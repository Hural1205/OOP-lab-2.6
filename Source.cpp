#include "Liquid.h"
using namespace std;

int main()
{
    Alcohol a1;
    cout << "Alcohol : " << Alcohol::getCounter() << endl;
    cout << "Alcohol::Liquid : " << Alcohol::Liquid::getCounter() << endl;

    Alcohol::Liquid l1;
    cout << "Alcohol::Liquid +1 : " << Alcohol::Liquid::getCounter() << endl;

    {
        Alcohol a2("Ethanol", 789.0f, 96.0f);
        cout << "Alcohol local : " << Alcohol::getCounter() << endl;
        cout << "Alcohol::Liquid local : " << Alcohol::Liquid::getCounter() << endl;

        Alcohol::Liquid l2;
        cout << "Alcohol::Liquid local +1 : " << Alcohol::Liquid::getCounter() << endl;
    }

    cout << "Alcohol : " << Alcohol::getCounter() << endl;
    cout << "Alcohol::Liquid : " << Alcohol::Liquid::getCounter() << endl;

    return 0;
}