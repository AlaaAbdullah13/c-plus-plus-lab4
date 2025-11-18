#include <iostream>
#include "library.h"
using namespace std;




int main() {
    // example of calculating string length
    cout << "String Length Calculation" << endl;
    char str1[] = "Hello, World!";
    int length = str_len(str1);
    cout << "Length of the string: " << length << endl;


    // example of comparing two strings
    cout << "String Comparison" << endl;
    char str2[100];
    char str3[100] ;
    cout << "Enter first string: ";
    cin.getline(str2, 100);
    cout << "Enter second string: ";
    cin.getline(str3, 100);
    int cmp_result = str_cmp(str2, str3);
    if(cmp_result == 0){
        cout << "Strings are equal." << endl;
    }
    else if(cmp_result == -1){
        cout << "First string is greater than second string." << endl;
    }
    else{
        cout << "First string is less than second string." << endl;
    }



    // example of to_lowercase
    cout<< "String to Lowercase" << endl;
    char str4[100];
    cout << "Enter a string: ";
    cin.getline(str4, 100);
    to_lowercase(str4);
    cout << "Lowercase: " << str4 << endl;


    // example of to_uppercase
    cout<< "String to Uppercase" << endl;
    char str5[100];
    cout << "Enter a string: ";
    cin.getline(str5, 100);
    to_uppercase(str5);
    cout << "Uppercase: " << str5 << endl;


   //example of str_concat
   cout << "String Concatenation" << endl;
    char str6[200];
    char str7[100];
    cout << "Enter first string: ";
    cin.getline(str6, 100);
    cout << "Enter second string: ";
    cin.getline(str7, 100);
      str_concat(str6, str7);
    cout << "Concatenated string: " << str6 << endl;


    //example of str_copy

    cout << "String Copy" << endl;
    char source[100];
    char destination[100];
    cout << "Enter source string: ";
    cin.getline(source, 100);
    str_copy(source, destination);
    cout << "Destination string: " << destination << endl;
    



    return 0;

}