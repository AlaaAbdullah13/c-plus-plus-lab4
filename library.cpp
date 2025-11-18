#include<iostream>
#include "library.h"
using namespace std;

// Function to calculate the length of a string

int str_len(char arr[]){
    int count =0;
    for(int i=0; arr[i]!='\0'; i++){
        count++;
    }
    return count;
};


    
//Function to compare two strings
int str_cmp(char arr1[], char arr2[]){
    int i=0, c=0;
    while(arr1[i]!='\0' || arr2[i]!='\0'){
        if(arr1[i]!=arr2[i]){
            c=1;
            break;

        }
        i++;
    }
    if(c==1){
        if(arr1[i]>arr2[i]){
            return 1;
        }
        else{
            return -1;
        }
    }
    else{
        return 0;
    }
}




//Function tolowercase
void to_lowercase(char arr[]){
    for(int i=0; arr[i]!='\0'; i++){
        if(arr[i]>='A' && arr[i]<='Z'){
            arr[i]=arr[i]+32;
        }
    }
}

//Function to uppercase
void to_uppercase(char arr[]){
    for(int i=0; arr[i]!='\0'; i++){
        if(arr[i]>='a' && arr[i]<='z'){
            arr[i]=arr[i]-32;
        }
    }
}

//Function to concatenate two strings
int str_concat(char arr1[], char arr2[]){
    int i=0, j=0;
    while(arr1[i]!='\0'){
        i++;
    }
    while(arr2[j]!='\0'){
        arr1[i]=arr2[j];
        i++;
        j++;
    }
    arr1[i]='\0';
    return str_len(arr1);
}


//Function to copy one string to another
void str_copy(char source[], char destination[]){
    int i=0;
    while(source[i]!='\0'){
        destination[i]=source[i];
        i++;
    }
    destination[i]='\0';
}


