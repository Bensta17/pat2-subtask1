#include <iostream>
#include <string>
#include <cctype>

using namespace std;
string morseCode(char letter)
{
    switch (letter)
    {
    case 'A': return ".-";
    case 'B': return "-...";
    case 'C': return "-.-.";
    case 'D': return "-..";
    case 'E': return ".";
    case 'F': return "..-.";
    case 'G': return "--.";
    case 'H': return "....";
    case 'I': return "..";
    case 'J': return ".---";
    case 'K': return "-.-";
    case 'L': return ".-..";
    case 'M': return "--";
    case 'N': return "-.";
    case 'O': return "---";
    case 'P': return ".--.";
    case 'Q': return "--.-";
    case 'R': return ".-.";
    case 'S': return "...";
    case 'T': return "-";
    case 'U': return "..-";
    case 'V': return "...-";
    case 'W': return ".--";
    case 'X': return "-..-";
    case 'Y': return "-.--";
    case 'Z': return "--..";
    default: return "";
    }
}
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
    cout << "\nOutput Morse Code:\n";

    for (int i = 0; i < message.length(); i++)
    {
        if (message[i] >= 'A' && message[i] <= 'Z')
        {
            cout << message[i] << ": " << morseCode(message[i]) << endl;
        }
    }
    cout << "\nFull Morse Code Message:\n";

    for (int i = 0; i < message.length(); i++)
    {
        if (message[i] >= 'A' && message[i] <= 'Z')
        {
            cout << morseCode(message[i]) << "   ";
        }
    }

    cout << endl;
    return 0;
}