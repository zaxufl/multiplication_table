#include <QDebug>
#include <iostream>

using namespace std;

void cin_clear();

int main()
{
    qInfo() << "Select number from 1-10 that you want to check: ";

    int num;

    while (true) {
        cin >> num;
        if (!cin.good() || num > 10) {
            cout << "Wrong number, try again:";
            cin_clear();
        } else {
            break;
        }
    }

    for (int i{1}; i < 11; ++i) {
        qInfo() << num << " * " << i << " = " << num * i;
    }

    cout << "\nWanna continue? Y – yes, N – no: ";

    string ans;

    while (true) {
        cin >> ans;

        ans[0] = tolower(ans[0]);

        if (ans == "y")
            main();
        else if (ans == "n") {
            cout << "Goodbye!\n";
            break;
        } else {
            cout << "Wrong command! try again: ";
            cin.clear();
        }
    }

    return 0;
}

void cin_clear()
{
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}
