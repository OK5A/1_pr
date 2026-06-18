#include <iostream>
#include <iomanip>

using namespace std;

struct Currency
{
    string code;
    double bendras;
    double pirkti;
    double parduoti;
};

void showMenu()
{
    cout << "========== VALIUTOS KEITYKLA ==========" << endl;
    cout << "1. Valiutos kurso palyginimas" << endl;
    cout << "2. Pirkti valiuta" << endl;
    cout << "3. Parduoti valiuta" << endl;
    cout << "0. Baigti darba" << endl;
    cout << "=======================================" << endl;
}

void showCurrencies(Currency currencies[], int size)
{
    cout << endl;
    cout << "Pasirinkite valiuta:" << endl;

    for (int i = 0; i < size; i++)
    {
        cout << i + 1 << ". " << currencies[i].code << endl;
    }
}

int main()
{
    Currency currencies[3] =
    {
        {"GBP", 0.8729, 0.8600, 0.9220},
        {"USD", 1.1793, 1.1460, 1.2340},
        {"INR", 104.6918, 101.3862, 107.8546}
    };

    int choice;

    cout << fixed << setprecision(2);

    do
    {
        showMenu();

        cout << "Jusu pasirinkimas: ";
        cin >> choice;

        if (choice == 0)
        {
            cout << "Programa baigta." << endl;
            break;
        }

        int currencyChoice;
        showCurrencies(currencies, 3);

        cout << "Iveskite valiutos numeri: ";
        cin >> currencyChoice;

        if (currencyChoice < 1 || currencyChoice > 3)
        {
            cout << "Neteisingas pasirinkimas." << endl;
            continue;
        }

        Currency selected = currencies[currencyChoice - 1];

        if (choice == 1)
        {
            cout << endl;
            cout << "Valiutos kursas EUR -> " << selected.code
                 << " : " << selected.bendras << endl;
        }
        else if (choice == 2)
        {
            double eur;

            cout << "Iveskite EUR kieki: ";
            cin >> eur;

            double result = eur * selected.pirkti;

            cout << eur << " EUR = "
                 << result << " "
                 << selected.code << endl;
        }
        else if (choice == 3)
        {
            double amount;

            cout << "Iveskite " << selected.code
                 << " kieki: ";
            cin >> amount;

            double result = amount / selected.parduoti;

            cout << amount << " "
                 << selected.code
                 << " = " << result
                 << " EUR" << endl;
        }
        else
        {
            cout << "Neteisingas pasirinkimas." << endl;
        }

        cout << endl;

    } while (choice != 0);

    return 0;
}