#pragma once
#include<iostream>
#include<string>
#include<vector>

using namespace std;

class clsString
{
private:
	string _Value;

public:

	clsString()
	{
		_Value = "";
	}

	clsString(string Value)
	{
		_Value = Value;
	}

	void SetValue(string Value) {

		_Value = Value;
	}

	string GetValue() {

		return _Value;
	}

	__declspec(property(get = GetValue, put = SetValue)) string Value;

	static short Length(string S1) {

		return S1.length();
	}

	short Length() {
		return _Value.length();
	}

	static short CountWords(string S1) {

		short Count = 0;
		string dilem = " ";

		short pos = 0;
		string sWord;

		while ((pos = S1.find(dilem)) != std::string::npos) {

			sWord = S1.substr(0, pos);

			if (sWord != "") {

				Count++;
			}

			S1.erase(0, pos + dilem.length());
		}

		if (S1 != "") {

			Count++;
		}

		return Count;
	}

	short CountWords() {

		return CountWords(_Value);
	}

	static void PrintFirstLetterOfEachWord(string S1) {

		bool IsFirstLetter = true;

		for (int i = 0; i < S1.length(); i++) {

			if (S1[i] != ' ' && IsFirstLetter == true)
				cout << S1[i] << endl;

			IsFirstLetter = (S1[i] == ' ') ? true : false;
		}
	}

	void PrintFirstLetterOfEachWord() {

		return PrintFirstLetterOfEachWord(_Value);
	}


	static string FirstLetterOfEachWordToUpper(string S1) {


		bool IsFirstLetter = true;

		for (int i = 0; i < S1.length(); i++) {

			if (S1[i] != ' ' && IsFirstLetter == true)
				S1[i] = toupper(S1[i]);

			IsFirstLetter = (S1[i] == ' ') ? true : false;
		}

		return S1;
	}

	void FirstLetterOfEachWordToUpper() {

		_Value = FirstLetterOfEachWordToUpper(_Value);
	}

	static string FirstLetterOfEachWordToLower(string S1) {


		bool IsFirstLetter = true;

		for (int i = 0; i < S1.length(); i++) {

			if (S1[i] != ' ' && IsFirstLetter == true)
				S1[i] = tolower(S1[i]);

			IsFirstLetter = (S1[i] == ' ') ? true : false;
		}

		return S1;
	}

	void FirstLetterOfEachWordToLower() {

		_Value = FirstLetterOfEachWordToLower(_Value);
	}

	static string AllLettersToUpper(string S1) {

		for (int i = 0; i < S1.length(); i++) {

			S1[i] = toupper(S1[i]);
		}

		return S1;
	}

	void AllLettersToUpper() {

		_Value = AllLettersToUpper(_Value);
	}


	static string AllLettersToLower(string S1) {

		for (int i = 0; i < S1.length(); i++) {

			S1[i] = tolower(S1[i]);
		}

		return S1;
	}

	void AllLettersToLower() {

		_Value = AllLettersToLower(_Value);
	}

	static char InvertLetterCase(char Char1) {

		return isupper(Char1) ? tolower(Char1) : toupper(Char1);
	}

	static string InvertLetterCaseString(string S1) {

		for (int i = 0; i < S1.length(); i++) {

			S1[i] = InvertLetterCase(S1[i]);
		}

		return S1;
	}

	void InvertLetterCaseString() {

		_Value = InvertLetterCaseString(_Value);
	}

	enum enWhattoCount { CapitalLetters = 1, SmallLetters = 2, All = 3 };


	static short CountLetters(string S1, enWhattoCount WhatToCount = enWhattoCount::All) {

		if (WhatToCount == enWhattoCount::All)
			return S1.length();

		short Count = 0;

		for (short i = 0; i < S1.length(); i++) {

			if (isupper(S1[i]) && WhatToCount == enWhattoCount::CapitalLetters)
				Count++;

			if (islower(S1[i]) && WhatToCount == enWhattoCount::SmallLetters)
				Count++;
		}

		return Count;

	}

	short CountLetters(enWhattoCount WhatToCount = enWhattoCount::All) {

		return CountLetters(_Value, WhatToCount);
	}

	static short CountCapitalLetters(string S1) {

		short CapitalCount = 0;
		for (short i = 0; i < S1.length(); i++) {

			if (isupper(S1[i]))
				CapitalCount++;
		}

		return CapitalCount;
	}

	short CountCapitalLetters() {

		return CountCapitalLetters(_Value);
	}


	static short CountsmallLetters(string S1) {

		short SmallCount = 0;
		for (short i = 0; i < S1.length(); i++) {

			if (islower(S1[i]))
				SmallCount++;
		}

		return SmallCount;
	}

	short CountsmallLetters() {

		return CountsmallLetters(_Value);
	}


	static short CountLetter(string S1, char C1, bool MatchCase = true) {

		short Count = 0;
		for (short i = 0; i < S1.length(); i++) {

			if (MatchCase) {
				if (S1[i] == C1)
					Count++;
			}
			else {
				if (tolower(S1[i]) == tolower(C1)) {
					Count++;
				}
			}
		}

		return Count;
	}

	short CountLetter(char C1, bool MatchCase = true) {

		return CountLetter(_Value, C1, MatchCase);
	}

	static bool IsVowel(char C1) {

		C1 = tolower(C1);

		return (C1 == 'a' || C1 == 'e' || C1 == 'i' || C1 == 'o' || C1 == 'u');
	}

	static short CountVowels(string S1) {

		short Counter = 0;

		for (short i = 0; i < S1.length(); i++) {

			if (IsVowel(S1[i]))
				Counter++;
		}

		return Counter;
	}

	short CountVowels() {

		return CountVowels(_Value);
	}

	static void PrintVowels(string S1) {

		cout << "\nVowels In String Are : ";
		for (short i = 0; i < S1.length(); i++) {

			if (IsVowel(S1[i]))
				cout << S1[i] << "     ";
		}

		cout << endl;
	}

	void PrintVowels() {

		return PrintVowels(_Value);
	}

	static void PrintEachWordInString(string S1) {

		string dilem = " ";

		cout << "\nYour string wrords are: \n\n";
		short pos = 0;
		string sWord;

		while ((pos = S1.find(dilem)) != std::string::npos) {

			sWord = S1.substr(0, pos);

			if (sWord != "") {

				cout << sWord << endl;
			}

			S1.erase(0, pos + dilem.length());
		}

		if (S1 != "") {

			cout << S1 << endl;
		}
	}

	void PrintEachWordInString() {

		return PrintEachWordInString(_Value);
	}

	static vector <string> SplitText(string S1, string dilem) {

		vector <string> vString;

		short pos = 0;
		string sWord;

		while ((pos = S1.find(dilem)) != std::string::npos) {

			sWord = S1.substr(0, pos);

			if (sWord != "") {

				vString.push_back(sWord);
			}

			S1.erase(0, pos + dilem.length());
		}

		if (S1 != "") {

			vString.push_back(S1);
		}

		return vString;
	}

	vector <string> SplitText(string dilem) {

		return SplitText(_Value, dilem);
	}


	static string TrimLeft(string S1) {

		for (int i = 0; i < S1.length(); i++) {

			if (S1[i] != ' ')
				return S1.substr(i, S1.length() - i);
		}

		return "";

	}

	string TrimLeft() {

		return TrimLeft(_Value);
	}


	static string TrimRight(string S1) {

		for (int i = S1.length() - 1; i >= 0; i--) {

			if (S1[i] != ' ')
				return S1.substr(0, i + 1);
		}

		return "";
	}

	string TrimRight() {

		return TrimRight(_Value);
	}


	static string Trim(string S1) {

		return TrimRight(TrimLeft(S1));
	}

	string Trim() {

		return Trim(_Value);
	}


	static string JoinString(vector <string>& vString, string dilem) {

		string S1 = "";

		for (string& s : vString) {

			S1 = S1 + s + dilem;
		}

		return S1.substr(0, S1.length() - dilem.length());

	}

	static string JoinString(string StringArr[], short ArrLength, string dilem) {

		string S1 = "";

		for (int i = 0; i < ArrLength; i++) {

			S1 = S1 + StringArr[i] + dilem;
		}

		return S1.substr(0, S1.length() - dilem.length());
	}


	static string ReverceWordsInString(string S1) {

		string S2 = "";
		vector <string> vString = SplitText(S1, " ");

		vector <string> ::iterator iter = vString.end();

		while (iter != vString.begin()) {

			iter--;
			S2 = S2 + *iter + " ";


		}

		return S2.substr(0, S2.length() - 1);
	}

	string ReverceWordsInString() {

		return ReverceWordsInString(_Value);
	}


	static string ReplaceWordUsingBuiltInFunction(string S1, string StringToReplace, string sReplaceTo) {

		int pos = S1.find(StringToReplace);

		while (pos != std::string::npos) {

			S1 = S1.replace(pos, StringToReplace.length(), sReplaceTo);
			pos = S1.find(StringToReplace);
		}

		return S1;
	}

	string ReplaceWordUsingBuiltInFunction(string StringToReplace, string sReplaceTo) {

		return ReplaceWordUsingBuiltInFunction(_Value, StringToReplace, sReplaceTo);
	}


	static string ReplaceWord(string S1, string Replaced, string New, bool MatchCase = true) {

		vector <string> vString = SplitText(S1, " ");

		for (string& s : vString) {

			if (MatchCase) {
				if (s == Replaced)
					s = New;
			}

			else {
				if (AllLettersToLower(s) == AllLettersToLower(Replaced))
					s = New;
			}
		}

		return JoinString(vString, " ");
	}

	string ReplaceWord(string Replaced, string New, bool MatchCase = true) {

		return ReplaceWord(_Value, Replaced, New, MatchCase);
	}

	static string RemovePunctuation(string S1) {

		string S2 = "";

		for (short i = 0; i < S1.length(); i++) {

			if (!ispunct(S1[i])) {

				S2 += S1[i];
			}

		}

		return S2;
	}

	string RemovePunctuation() {

		return RemovePunctuation(_Value);
	}

};

