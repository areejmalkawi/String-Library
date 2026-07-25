#include<iostream>
#include<string>
#include<vector>
#include"clsString.h"

using namespace std;

int main() {
	
	clsString String1;
	clsString String2("Areej");

	String1.Value = "Areej Malkawi";
	String1.SetValue("Ali");

	cout << "String1 = " << String1.Value << endl;
	cout << "String2 = " << String2.Value << endl;

	cout << String1.CountWords() << endl;

	cout << clsString::CountWords("Areej Malkawi") << endl;

	String1.Value = "Areej Abdallah Saleh Malkawi";


	cout << "First Letter Of Each Word : \n";
	String1.PrintFirstLetterOfEachWord();
	cout << endl;

	cout << "First Letter Of Each Word Without Using Object: \n";
	clsString::PrintFirstLetterOfEachWord(String1.Value);
	cout << endl;

	cout << "First Letter Of Each Word to Upper: \n";
	String1.FirstLetterOfEachWordToUpper();
	cout << endl << endl;

	cout << "First Letter Of Each Word to Upper without Object: \n";
	cout << clsString::FirstLetterOfEachWordToUpper(String1.Value) << endl;
	cout << endl;


	cout << "First Letter Of Each Word to Lower: \n";
	String1.FirstLetterOfEachWordToLower();
	cout << endl << endl;

	cout << "First Letter Of Each Word to Lower without Object: \n";
	cout << clsString::FirstLetterOfEachWordToLower(String1.Value) << endl;
	cout << endl;


	cout << "All Letters To Upper : \n";
	String1.AllLettersToUpper();
	cout << endl << endl;

	cout << "All Letters To Upper without Object: \n" << clsString::AllLettersToUpper(String1.Value)
		<< endl << endl;

	cout << "All Letters To Lower : \n";
	String1.AllLettersToLower();
	cout << endl << endl;

	cout << "All Letters To Lower without Object: \n" << clsString::AllLettersToLower(String1.Value)
		<< endl << endl;
	
	cout << "Invert Letter Case : \n"; 
	String1.InvertLetterCaseString();
	cout << "\n" << endl;
	cout << "Invert Letter Case without Object : \n" << clsString::InvertLetterCaseString(String1.Value)
		<< "\n" << endl;

	cout << "Letters Count Based On Case : " << String1.CountLetters();
	cout << "\n" << endl;
	cout << "Letters Count Based On Case Without Object: " << clsString::CountLetters(String1.Value);
	cout << "\n" << endl;

	cout << "Capital Letters Count : " << String1.CountCapitalLetters() << "\n" << endl;
	cout << "Capital Letters Count Without Object : " << clsString::CountCapitalLetters(String1.Value)
		<< "\n" << endl;

	cout << "Small Letters Count : " << String1.CountsmallLetters() << "\n" << endl;
	cout << "Small Letters Count Without Object : " << clsString::CountsmallLetters(String1.Value)
		<< "\n" << endl;


	cout << "Letter A Count : " << String1.CountLetter('A') << "\n" << endl;
	cout << "Letter A Count Without Object : " << clsString::CountLetter(String1.Value, 'A')
		<< "\n" << endl;

	cout << "Vowels Count : " << String1.CountVowels() << "\n" << endl;
	cout << "Vowels Count Without Object : " << clsString::CountVowels(String1.Value)
		<< "\n" << endl;

	cout << "Vowels In String : \n";
	String1.PrintVowels();
	cout << "\n" << endl;

	cout << "Vowels In String Without Object : \n";
	clsString::PrintVowels(String1.Value);
	cout << "\n" << endl;


	cout << "Each Word In String : ";
	String1.PrintEachWordInString();
	cout << "\n" << endl;

	cout << "Each Word In String Without Object : ";
	clsString::PrintEachWordInString(String1.Value);
	cout << "\n" << endl;

	vector <string> vText1 = String1.SplitText(" ");
	cout << endl;
	for (int i = 0; i < String1.CountWords(); i++) {

		cout << vText1[i] << endl;
	}

	vector <string> vText2 = clsString::SplitText("Areej Abdallah Saleh Malkawi", " ");

	for (int i = 0; i < String1.CountWords(); i++) {

		cout << vText2[i] << endl;
	}

	cout << endl;

	String1.Value = "         Areej Malkawi";
	cout << "String After Trim Left: \n" << String1.TrimLeft() << endl;

	cout << "String After Trim Left Without Using Object: \n" << clsString::TrimLeft(String1.Value);
	cout << endl;

	cout << endl;


	String1.Value = "Areej Malkawi      ";
	cout << "String After Trim right: \n" << String1.TrimRight() << endl;

	cout << "String After Trim Right Without Using Object: \n" << clsString::TrimRight(String1.Value);
	cout << endl;

	cout << endl;


	String1.Value = "       Areej Malkawi      ";
	cout << "String After Trim: \n" << String1.Trim() << endl;

	cout << "String After Trim Without Using Object: \n" << clsString::Trim(String1.Value);
	cout << endl;

	cout << endl;

	cout << "Text2 After Join : " << clsString::JoinString(vText2, " ") << endl;
	cout << endl;

	cout << "String After Reverce Words : " << String1.ReverceWordsInString() << endl;
	cout << endl;

	cout << "String After Reverce Words Without Using Object : " <<
		clsString::ReverceWordsInString(String1.Value) << endl;
	cout << endl;

	cout << "String After Replace Word Using Built in Function : " <<
		String1.ReplaceWordUsingBuiltInFunction("Malkawi", "Abdallah") << endl;

	cout << endl;

	cout << "String After Replace Word Using Built in Function Whithout Object : "
		<< clsString::ReplaceWordUsingBuiltInFunction(String1.Value, "Malkawi", "Abdallah");
	cout << endl << endl;


	cout << "String After Replace Word : " <<
		String1.ReplaceWord("Malkawi", "Abdallah") << endl;

	cout << endl;

	cout << "String After Replace Word Whithout Object : "
		<< clsString::ReplaceWord(String1.Value, "Malkawi", "Abdallah", true);
	cout << endl << endl;

	cout << "String After Removing Punctuations : " << String1.RemovePunctuation()
		<< endl << endl;

	cout << "String After Removing Punctuations Without Object : "
		<< clsString::RemovePunctuation(String1.Value) << endl << endl;

	system("pause>0");
}