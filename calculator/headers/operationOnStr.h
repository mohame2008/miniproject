#ifndef OPERATIONONSTR_H
#define OPERATIONONSTR_H

int strLen(char *str);
void strCp(char *dest, const char *src);
void strConcat(char *dest,const char *src);
int strComp(const char *str1, const  char *str2);
void reverseString(char *str);
bool isPalindrome(char *str);
void countVowelsAndConsonants(char *str, int *vowels, int *consonants);
int findSubstring(const char *str, const char *sub);
bool isAnagram(char *str1, char *str2);
void removeDuplicates(char *str);
void compressString(char *str, char *compressed);
bool isRotation(char *str1, char *str2);
void findReplacement(char *str, char *find, char *replace);
void printPermute(char *str);
void splitString(char *str, char delimiter , char tokens[][100], int *TokenCount);




void operationOnStrMenu(void);

#endif
