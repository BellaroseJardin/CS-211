#include "performance_utils.h"
#include "sorting_algorithms.h"
#include <fstream>
#include <cstdlib>
#include <chrono>
using namespace std;

void generateRandomArray(int arr[], int n, int minVal, int maxVal)
{
  for (int i = 0; i < n; ++i)
    arr[i] = minVal + rand() % (maxVal - minVal + 1);
    // Random number generation within range [minVal, maxVal]
}

double measureSortingTime(int arr[], int n, int algo)
{
   // Record start time
    auto start = chrono::high_resolution_clock::now();
     // Run the selected alogrothm
    if (algo == 1) bubbleSort(arr, n);
    else if (algo == 2) mergeSort(arr, 0, n - 1);
    else if (algo == 3) quickSort(arr, 0, n - 1);
    auto end = chrono::high_resolution_clock::now(); // Record end time
     // Calculate the duration in seconds
    chrono::duration<double> duration = end - start;
    return duration.count();
}

void logPerformance(const string& algorithm, int size, double time, int comparisons)
{
    ofstream fout("performance_log.txt", ios::app);
    // end of data without deleting existing content
    fout << algorithm << "," << size << ",";
    fout << (time >= 0 ? to_string(time) : "N/A") << ",";
    fout << (comparisons >= 0 ? to_string(comparisons) : "N/A") << "\n";
    fout.close();
}
