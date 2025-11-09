#include <iostream>
#include <string>
#include <fstream>
#include <map>
#include "frequencyDictionary.h"
using namespace std;

int main() {
    map<string, int> wordCount;

    readWordsFromFile("input.txt", wordCount);

    printAllWords(wordCount);

    int maxCount;
    string mostFrequentWord = findMostFrequentWord(wordCount, maxCount);
    cout << "\nMost frequent word: " << mostFrequentWord << " (" << maxCount << " times)" << endl;

    writeResultToFile("output.txt", wordCount, mostFrequentWord, maxCount);
}