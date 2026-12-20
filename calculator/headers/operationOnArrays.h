#ifndef OPERATIONONARRAYS_H
#define OPERATIONONARRAYS_H


bool isArraySorted(int arr[], int size);
void reverseArray(int arr[], int size);
int secondLargestElement(int arr[], int size);
void elementFrequency(int arr[], int size);
int removeDuplicates(int arr[], int size);
int binarySearch(int arr[], int size, int target);
void leftshiftArray(int arr[], int size, int positions);
void rightshiftArray(int arr[], int size, int positions);
void bubbleSort(int arr[], int size);
void selectionSort(int arr[], int size);
void insertionSort(int arr[], int size);    
void mergeSort(int arr[], int left, int right); 
void quickSort(int arr[], int low, int high);
void findPairsWithSum(int arr[], int size, int targetSum);
int longestIncreasingSubsequence(int arr[], int size);




void operationOnArraysMenu(void);

#endif
