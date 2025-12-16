#include<iostream>
#include<string>
#include<vector>
#include<sstream>

using namespace std;

void checkEnglishLetters(const string& s) {
	for (char c : s) {
		if (c == ' ') continue;
		if (!isalpha(c) || !isascii(c)) {
			throw "You have to input string, which conists only of words written in english";
		}
	}
}

bool hasEnglishVowel(const string& word) {
	string vowels = "aeiouyAEIOUY";
	for (char c : word) {
		if (vowels.find(c) != string::npos) {
			return true;
		}
	}
	return false;
}

void outputVec(const vector<string>& vec, int size) {
	for (int32_t i = 0; i < size; ++i) {
		cout << vec[i] << " ";
	}
}

int32_t countVowels(const string& word) {
	string vowels = "aeiouyAEIOUY";
	int32_t i = 0;
	for (char c : word) {
		if (vowels.find(c) != string::npos) {
			++i;
		}
	}
	return i;
}

int main() {
	try {
		string stroke;
		cout << "Input your string \n";
		getline(cin, stroke);
		stringstream ss(stroke);
		if (stroke.empty()) {
			throw "Your stroke is empty. Please, try to input something";
		}
		checkEnglishLetters(stroke);
		vector<string> neededWords;
		string word;
		int32_t max = 0;
		while (getline(ss, word, ' ')) {
			if (hasEnglishVowel(word)) {
				int32_t temp = countVowels(word); 
				if (temp > max) {
					max = temp;
				}
	  }
		}
		ss.clear();              
		ss.seekg(0, ios::beg);
		while (getline(ss, word, ' ')) {
			if (hasEnglishVowel(word)) {
				int a = countVowels(word);
				if (a == max) {
					neededWords.push_back(word);
				}
			}
		 }
		vector<string> reversed(neededWords.rbegin(), neededWords.rend());
		int size = neededWords.size();
		outputVec(neededWords, size);
		
	}
	catch (const char* msg) {
		cout << "Exception found: " << msg;
	}
	return 0;
}