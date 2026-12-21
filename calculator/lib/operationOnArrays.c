#include <stdio.h>
#include <stdbool.h>
#include "headers/operationOnArrays.h"
//cheking if array is sorted in asending order 
bool isArraySorted(int arr[], int size){
    int i;

    for (i = 0; i < size - 1; i++)
    {
        if (arr[i] > arr[i + 1])
        {
            return false;
        }
    }

    return true;
}
//reversing elements of an array 
void reverseArray(int arr[], int size){
    int i, temp;

    for (i = 0; i < size / 2; i++)
    {
        temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}
int secondLargestElement(int arr[], int size){}
void elementFrequency(int arr[], int size){}
int removeDuplicate(int arr[], int size){}
int binarySearch(int arr[], int size, int target){}
void leftshiftArray(int arr[], int size, int positions){}
void rightshiftArray(int arr[], int size, int positions){}
void bubbleSort(int arr[], int size){}
void selectionSort(int arr[], int size){}
void insertionSort(int arr[], int size) {}    
void mergeSort(int arr[], int left, int right){} 
void quickSort(int arr[], int low, int high){}
void findPairsWithSum(int arr[], int size, int targetSum)   {}
int longestIncreasingSubsequence(int arr[], int size){}


void operationOnArraysMenu(void)
{
    printf("\n1D array operations: not implemented yet.\n");
    int choice;
    do {
        printf("\n===== 1D ARRAY OPERATIONS =====\n"
               "1. Check if array is sorted\n"
               "2. Reverse an array\n"
               "3. Find the second largest element\n"
               "4. Count the frequency of each element\n"
               "5. Remove duplicates from an array\n"
               "6. Binary search in a sorted array\n"
               "7. Left shift an array\n"
               "8. Right shift an array\n"
               "9. Bubble sort\n"
               "10. Selection sort\n"
               "11. Insertion sort\n"
               "12. Merge sort\n"
               "13. Quick sort\n"
               "14. Find pairs with a given sum\n"
               "15. Longest increasing subsequence\n"
               "0. Return to Main Menu\n");
        printf("Enter your choice: ");
        
        scanf("%d", &choice);
        switch (choice) {
            case 1 : { printf("Check if array is sorted selected\n");
    int n, i;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    
    int arr[n];
    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    if (isArraySorted(arr, n)) {
        printf("The array is sorted in ascending order.\n");
    } else {
        printf("The array is not sorted in ascending order.\n");
    }
    break;
}
                break;}
            case 2 : {printf("Reverse an array selected\n");
                    
    int i, n;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid size");
        return 0;
    }

    int arr[n];

    for (i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    reverseArray(arr, n);
                          
for (i = 0; i < n; i++)
{
    printf("The element %d of the reversed array is: %d\n",i + 1, arr[i]);

    }

    return 0;
}

                break;}
            case 3 : {printf("Find the second largest element selected\n");
                break;}  
            case 4 : {printf("Count the frequency of each element selected\n");
                break;}
            case 5 : {printf("Remove duplicates from an array selected\n");break;}
            case 6 : {printf("Binary search in a sorted array selected\n"); break;}
            case 7 : {printf("Left shift an array selected\n"); break;}
            case 8 : {printf("Right shift an array selected\n"); break;}
            case 9 : {printf("Bubble sort selected\n"); break;}
            case 10 : {printf("Selection sort selected\n"); break;}
            case 11 : {printf("Insertion sort selected\n"); break;}
            case 12 : {printf("Merge sort selected\n"); break;}
            case 13 : {printf("Quick sort selected\n"); break;}
            case 14 : {printf("Find pairs with a given sum selected\n"); break;}
            case 15 : {printf("Longest increasing subsequence selected\n"); break;}
            case 0 : {printf("Returning to Main Menu...\n"); break;}
            default : {printf("Invalid choice!\n"); break;}

        }
    } while (choice != 0);

}
