#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void generateArray(int arr[], int size, int min, int max, int index = 0) {
    if (index == size) return;
    arr[index] = min + rand() % (max - min + 1);
    generateArray(arr, size, min, max, index + 1);
}

void printArray(int arr[], int size, int index = 0) {
    if (index == size) {
        cout << endl;
        return;
    }
    cout << arr[index] << " ";
    printArray(arr, size, index + 1);
}

void countAndSumPositiveNotDivisibleBy5(int arr[], int size, int& count, int& sum, int index = 0) {
    if (index == size) return;
    if (arr[index] > 0 && arr[index] % 5 != 0) {
        count++;
        sum += arr[index];
    }
    countAndSumPositiveNotDivisibleBy5(arr, size, count, sum, index + 1);
}

void replaceWithZeros(int arr[], int size, int index = 0) {
    if (index == size) return;
    if (arr[index] > 0 && arr[index] % 5 != 0) {
        arr[index] = 0;
    }
    replaceWithZeros(arr, size, index + 1);
}

int main() {
    srand(time(0)); 

    const int size = 20;
    int arr[size];

    generateArray(arr, size, -20, 50); 

    cout << "Initial array: ";
    printArray(arr, size);
    cout << endl; 

    int count = 0, sum = 0;
    countAndSumPositiveNotDivisibleBy5(arr, size, count, sum); 

    cout << "Count of positive elements not divisible by 5: " << count << endl << endl;
    cout << "Sum of positive elements not divisible by 5: " << sum << endl<<endl;

    replaceWithZeros(arr, size); 

    cout << "Modified array: ";
    printArray(arr, size);
    cout << endl;

    return 0;
}
