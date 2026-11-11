// Problem 15: Print an ascending letter pattern.
#include <iostream>
using namespace std;
int ReadPositiveNumber(string Message)
{
    int Digit = 0; // Variable to store the user's input.
    do
    {
        cout << Message << endl; // Display the prompt message.
        cin >> Digit;            // Read the number entered by the user.
    } while (Digit <= 0 && Digit > 26); // Repeat if the number is not positive.

    return Digit; // Return the valid positive number.
}

void PrintLettersInInvertedPattaren(short Number)
{
    for (int i = Number; i >= 0; --i)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << char(64 + i);
        }
        cout << endl;
    }
}
int main()
{
    int Number = ReadPositiveNumber("Enter a Positive Number betweeen (1 - 26) to Get Inverted Letter Pattern ");
    PrintLettersInInvertedPattaren(Number);
    return 0;
}
