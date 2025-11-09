#pragma once
#include <iostream>
#include <string>
#include <fstream>
#include <map>
using namespace std;

void readWordsFromFile(const string& filename, map<string, int>& wordCount) {
    ifstream inputFile(filename);
    if (!inputFile) {
        cout << "Cannot open file!" << endl;
        return;
    }
    string word;
    while (inputFile >> word) {
        wordCount[word]++;
    }
    inputFile.close();
}

void printAllWords(map<string, int>& wordCount) {
    cout << "Words and their counts:" << endl;
    for (auto& pair : wordCount) {
        cout << pair.first << ": " << pair.second << endl;
    }
}

string findMostFrequentWord(map<string, int>& wordCount, int& count) {
    string mostFrequentWord;
    count = 0;
    for (auto& pair : wordCount) {
        if (pair.second > count) {
            count = pair.second;
            mostFrequentWord = pair.first;
        }
    }
    return mostFrequentWord;
}

void writeResultToFile(const string& filename, map<string, int>& wordCount, string& mostFrequentWord, int count) {
    ofstream outputFile(filename);
    for (auto& pair : wordCount) {
        outputFile << pair.first << ": " << pair.second << endl;
    }
    outputFile << "Most frequent word: " << mostFrequentWord << " (" << count << " times)" << endl;
}