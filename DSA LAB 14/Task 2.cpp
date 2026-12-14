//#include <iostream>
//using namespace std;
//
//void bubbleSort(int arr[], int n)
//{
//    // Base case of recursion
//    if (n <= 1)
//        return;
//
//    // Compare adjacent elements
//    for (int i = 0; i < n - 1; i++)
//    {
//        // Swap elements if they are in wrong order
//        if (arr[i] > arr[i + 1])
//        {
//            int temp = arr[i];
//            arr[i] = arr[i + 1];
//            arr[i + 1] = temp;
//        }
//    }
//
//    // Sort the remaining array recursively
//    bubbleSort(arr, n - 1);
//}
//
//int main()
//{
//    // Initialize the array
//    int arr[] = {40, 20, 10, 50, 30};
//    int n = 5;
//
//    // Call the sorting function
//    bubbleSort(arr, n);
//
//    // Display the sorted array
//    cout << "Sorted Array: ";
//
//    for (int i = 0; i < n; i++)
//    {
//        cout << arr[i] << " ";
//    }
//
//    return 0;
//}



#include <iostream>
using namespace std;

void bubbleSort(int arr[], int n)
{
    bool swapped;

    // Traverse the array
    for (int i = 0; i < n - 1; i++)
    {
        // Reset swapped for every pass
        swapped = false;

        // Compare adjacent elements
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                // Swap the elements
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                swapped = true;
            }
        }

        // Stop if the array is already sorted
        if (swapped == false)
            break;
    }
}

int main()
{
    // Initialize the array
    int arr[] = {40, 20, 10, 50, 30};
    int n = 5;

    // Call improved bubble sort
    bubbleSort(arr, n);

    // Display sorted elements
    cout << "Sorted Array: ";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}















