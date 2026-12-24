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
//cerching for the second element in array
int secondLargest(int arr[], int size) {
if (arr == 0 || size < 2) {
        return 0;
    }
    int first = arr[0];
    int second = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > first) {
            second = first;
            first = arr[i];
        } else if (arr[i] < first && (second == first || arr[i] > second)) {
            second = arr[i];
        }
    }

    if (second == first) {
        printf("there no second largest element.\n");
        return -1;
    }

    return second;

}
//the frequency of element
void elementFrequency(int arr[], int size) {
     int check[size];
    for (int i = 0; i < size; i++) {
        check[i] = 0;
    }

    for (int i = 0; i < size; i++) {
        if (check[i] == 1) {
            continue;
        }
        int count = 1;
        check[i] = 1;

        for (int j = i + 1; j < size; j++) {
            if (arr[j] == arr[i]) {
                count++;
                check[j] = 1;
            }
        }
        printf("Element %d -> Frequency: %d\n", arr[i], count);
    }
    if (arr == 0 || size <= 0) {
        printf("Array is empty.\n");
        return;
    }
}
//Removes duplicate elements from the array and return the new size
 int removeDuplicates(int arr[], int size) {


    if (arr == 0 || size <= 0) {
        return 0;
    }

    int newsize = 0;

    for (int i = 0; i < size; i++) {
        int duplicate = 0;

        for (int j = 0; j < newsize; j++) {
            if (arr[i] == arr[j]) {
                duplicate = 1;
                break;
            }
        }

        if (duplicate == 0) {
            arr[newsize] = arr[i];
            newsize++;
        }
    }

    return newsize;
}
//searching for an element in a sorting array 
int binarySearch(int arr[], int size, int target) {
    if (arr == 0 || size <= 0) {
        return -1;
    }

    int low = 0;
    int high = size - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    return -1;
}
//Sorts the array using the bubble sort algorithm
void bubbleSort(int arr[], int size)
{
    int i, j, temp;

    for (i = 0; i < size - 1; i++)
    {
        for (j = 0; j < size - 1 - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
//Sorts the array using the selection sort algorithm
void selectionSort(int arr[], int size)
{
    int i, j, minindex, temp;
    for (i = 0; i < size - 1; i++)
    {
        minindex = i;
        for (j = i + 1; j < size; j++)
        {
            if (arr[j] < arr[minindex])
            {
                minindex = j;
            }
        }

        temp = arr[i];
        arr[i] = arr[minindex];
        arr[minindex] = temp;
    }
}
//Sorts the array using the incertion sort algorithm
void insertionSort(int arr[], int size)
{
    int i, j, key;
    for (i = 1; i < size; i++)
    {
        key = arr[i];
        j = i - 1;

        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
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
    int n;

    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
    printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int result = secondLargest(arr, n);
    printf("Second largest element: %d\n", result);

    return 0;
}

                break;}  
            case 4 : {printf("Count the frequency of each element selected\n");
                      int n;

    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    elementFrequency(arr, n);

    return 0;
}

                break;}
            case 5 : {printf("Remove duplicates from an array selected\n");
                   int n;

    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int newSize = removeDuplicates(arr, n);

    printf("Array after removing duplicates:\n");
    for (int i = 0; i < newSize; i++) {
        printf("Element %d: %d\n", i + 1, arr[i]);
    }
    printf("New size: %d\n", newSize);

    return 0;

                      break;}
            case 6 : {printf("Binary search in a sorted array selected\n");
                       int n, target;

    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d sorted elements :\n", n);
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Enter target to search: ");
    scanf("%d", &target);

    int index = binarySearch(arr, n, target);

    if (index != -1) {
        printf("Element %d found at position %d.\n", target, index + 1);
    } else {
        printf("Element %d not found in the array.\n", target);
    }

    return 0;
                      break;}
            case 7 : {printf("Left shift an array selected\n"); break;}
            case 8 : {printf("Right shift an array selected\n"); break;}
            case 9 : {printf("Bubble sort selected\n");
                      int size, i;

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    if (size <= 0)
    {
        printf("Invalid size");
        return 1;
    }
    int arr[size];

    printf("Enter the elements:\n");

    for (i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Before sorting:\n");
    for (i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    } 
                      
    bubbleSort(arr, size);
    printf("\nAfter sorting:\n");
    for (i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;

                      
                      break;}
            case 10 : {printf("Selection sort selected\n");
                       int size, i, arr[size];
     printf("enter the size of the array :\n");
     scanf("%d", &size);

      if(size<=0){
        printf("invalid size");
        return 1;
      }


     for(i=0;i<size ;i++){
        printf("enter the element%d:" ,i+1);
        scanf("%d", &arr[i]);
        }

        printf("array before sorting:\n");
        for (i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }

    selectionSort(arr, size);

    printf("\nArray after sorting:\n");

    for (i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;


                       break;}
            case 11 : {printf("Insertion sort selected\n");
                        int size, i;

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    if (size <= 0)
    {
        printf("Invalid size");
        return 1;
    }

    int arr[size];
 for (i = 0; i < size; i++){
    printf("Enter the element %d :",i+1);
        scanf("%d", &arr[i]);
    }
    insertionSort(arr, size);

    printf("Sorted array:\n");

    for (i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
                       break;}
            case 12 : {printf("Merge sort selected\n"); break;}
            case 13 : {printf("Quick sort selected\n"); break;}
            case 14 : {printf("Find pairs with a given sum selected\n"); break;}
            case 15 : {printf("Longest increasing subsequence selected\n"); break;}
            case 0 : {printf("Returning to Main Menu...\n"); break;}
            default : {printf("Invalid choice!\n"); break;}

        }
    } while (choice != 0);

}
