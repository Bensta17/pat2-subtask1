#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main()
{
    // Variable to store the user's message
    string message;

    // Ask the user to enter a message
    cout << "Enter a message in English (A-Z characters only): ";

    // Read the whole line
    getline(cin, message);

    // Convert lowercase letters to uppercase
    for (int i = 0; i < message.length(); i++)
    {
        message[i] = toupper(message[i]);
    }

    // Display the converted message
    cout << "\nConverted message: " << message << endl;

    return 0;
}