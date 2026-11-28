/*
Create a C++ program that will accept a sentence (at least 1 sentence) and perform the following:
▪ Count the number of vowels and words in the sentence;
▪ Covert all the vowels into UPPERCASE;
▪ Reverse the sentence;
▪ Display the all the necessary output: original sentence, vowel and word count, transformed
sentence(uppercase), and reverse sentence.
*/
#include <iostream>
#include <string>
using namespace std;

int main() {
    string sentence;   

    // --- Input ---
    cout << "Enter a sentence: ";
    getline(cin, sentence);

    // 1. COUNT VOWELS AND WORDS
    int vowelCount = 0;
    int wordCount = 0;
    //inWord is for detecting if current loop iteration is inside a word
    bool inWord = false;

    for (int i = 0; i < sentence.length(); i++) {
        char ch = sentence[i];

        // Check if character is a vowel (upper or lowercase)
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            vowelCount++;
        }

        // Count words by detecting transitions from space to non-space
        if (ch != ' ' && !inWord) {
            wordCount++;
            inWord = true;
        } else if (ch == ' ') {
            inWord = false;
        }
    }

    // 2. CONVERT ALL VOWELS TO UPPERCASE
    string transformed = sentence;

    for (int i = 0; i < transformed.length(); i++) {
        char ch = transformed[i];
        if (ch == 'a') transformed[i] = 'A';
        else if (ch == 'e') transformed[i] = 'E';
        else if (ch == 'i') transformed[i] = 'I';
        else if (ch == 'o') transformed[i] = 'O';
        else if (ch == 'u') transformed[i] = 'U';
    }

    // 3. REVERSE THE SENTENCE
    string reversed = "";

    for (int i = sentence.length() - 1; i >= 0; i--) {
        reversed += sentence[i];
    }

    // 4. DISPLAY ALL OUTPUT
    cout << "\n========== STRING ANALYSIS AND TRANSFORMATION ==========\n" << endl;
    cout << "Original Sentence  : " << sentence << endl;
    cout << "Number of Vowels   : " << vowelCount << endl;
    cout << "Number of Words    : " << wordCount << endl;
    cout << "Transformed (Vowels Uppercased): " << transformed << endl;
    cout << "Reversed Sentence  : " << reversed << "\n" << endl;
    cout << "==========================================================" << endl;

    return 0;
}