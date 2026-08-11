#include <iostream>
#include <string>
#include <cctype>

using namespace std;

// Morse code for letters A-Z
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

    // Read the complete message
    getline(cin, message);

    cout << endl;

    // Display each letter and its Morse code
    for (int i = 0; i < message.length(); i++)
    {
        // Check if the character is a letter
        if (isalpha(message[i]))
        {
            // Convert lowercase letters to uppercase
            char letter = toupper(message[i]);

            // Display the letter and its Morse code
            cout << letter << ": " << morseCode(letter) << endl;
        }
    }

    // Display the complete Morse code message
    cout << endl;
    cout << "Full Morse Code Message: ";

    for (int i = 0; i < message.length(); i++)
    {
        // Only translate letters
        if (isalpha(message[i]))
        {
            // Convert lowercase letters to uppercase
            char letter = toupper(message[i]);

            // Display three spaces between Morse letters
            cout << morseCode(letter) << "   ";
        }
    }

    cout << endl;

    return 0;
}