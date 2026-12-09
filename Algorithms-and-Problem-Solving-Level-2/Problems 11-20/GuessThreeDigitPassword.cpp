// Problem 17: Guess a three-letter password by trying combinations.
#include <iostream>
using namespace std;

string ReadPassword()
{
    string Pass = "";
    do
    {
        cout << "Enter a 3 Digit Charcter Password:" << endl;
        cin >> Pass;
    } while (Pass == "" && Pass.length() == 3);
    return Pass;
}

bool GuessPassword(string OriginalPassword)
{
    string Password = "";
    int TrailsCount = 0;

    for (int i = 65; i <= 90; i++)
    {
        for (int j = 65; j <= 90; j++)
        {
            for (int k = 65; k <= 90; k++)
            {
                Password.append(1, char(i));
                Password.append(1, char(j));
                Password.append(1, char(k));

                cout << "Trail {" << TrailsCount << "} : " << Password << endl;
                TrailsCount++;
                if (Password == OriginalPassword)
                {

                    cout << "\n\nThe Password " << OriginalPassword << " was found After" << endl;
                    cout << TrailsCount << endl;
                    return true;
                }
                Password = "";
            }
        }
    }

    return false;
}

int main()
{

    GuessPassword(ReadPassword());
    return 0;
}
