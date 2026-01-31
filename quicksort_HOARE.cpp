#include <iostream>
#include<vector>
using namespace std;

/* This function takes the first element as pivot, and places
   all the elements smaller than the pivot on the left side
   and all the elements greater than the pivot on
   the right side. It returns the index of the last element
   on the smaller side */
int partition(vector<int>& arr, int s, int e) {
    int pivot = arr[s];
    int i = s - 1, j = e + 1;

    while (true) {
      
        // Find leftmost element greater than or
        // equal to pivot
        do {
            i++;
        } while (arr[i] < pivot);

        // Find rightmost element smaller than 
        // or equal to pivot
        do {
            j--;
        } while (arr[j] > pivot);

        // If two pointers met.
        if (i >= j)
            return j;

        swap(arr[i], arr[j]);
    }
}

/* The main function that implements QuickSort
 arr[] --> Array to be sorted,
 s  --> Starting index,
 e  --> Ending index */
void quickSort(vector<int>& arr, int s, int e) {
    if (s < e) {
      
        /* p is partitioning index, arr[p] is now
           at right place */
        int p = partition(arr, s, e);

        // Separately sort elements before 
        // partition and after partition
        quickSort(arr, s, p);
        quickSort(arr, p + 1, e);
    }
}

/* Function to print an array */
void printArray(const vector<int>& arr) {
    for (int i : arr)
        cout << i << " ";
    cout << endl;
}

// Driver Code
int main() {
    vector<int> arr = {5,1,2,3,1,9,1,8,0,1};
    quickSort(arr, 0, arr.size() - 1);
    cout << "Sorted array: \n";
    printArray(arr);
    return 0;
}