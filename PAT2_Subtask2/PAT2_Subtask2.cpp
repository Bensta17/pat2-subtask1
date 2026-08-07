#include <iostream>
#include <string>

using namespace std;

int main()
{
    // Variable to store the user's message
    string message;

    // Ask the user to enter a message
    cout << "Enter a message in English (A-Z characters only): ";

    // Read the whole line
    getline(cin, message);

    // Display the message entered by the user
    cout << "\nYou entered: " << message << endl;

    return 0;
}