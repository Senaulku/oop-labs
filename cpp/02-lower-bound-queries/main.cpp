#include <iostream>
#include <fstream>
using namespace std;

void Sort(int arr[], int n);

int lowerBound(int arr[], int n, int x);

int Count(int arr[], int index1, int index2);

int main() {

    ifstream inputFile("lab_input.txt");
    if (!inputFile.is_open()) {
        cerr << "ERROR" << endl;
        return 1;
    }

    int N;
    inputFile >> N;

    int arr[500]; 

    for (int i = 0; i < N; i++) {
        inputFile >> arr[i];
    }

    Sort(arr, N);

    int Q;
    inputFile >> Q;

    for (int i = 0; i < Q / 2; i++) {
        int x1, x2;
        int index1, index2;
        
        inputFile >> x1;
        index1 = lowerBound(arr, N, x1);

        inputFile >> x2;
        index2 = lowerBound(arr, N, x2);

        int diffCount = Count(arr, index1, index2);
        cout << diffCount << endl;
    }

    inputFile.close();
    return 0;
}

void Sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        
        int lower = i;

        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[lower]) {
                lower = j;
            }
        }

        int temp = arr[lower];
        arr[lower] = arr[i];
        arr[i] = temp;
    }
}

int lowerBound(int arr[], int n, int x) {
    
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            cout << "Yes " << (i + 1) << endl;
            return i + 1;
        }
        if (arr[i] > x) {
            cout << "No " << (i + 1) << endl; 
            return i + 1;
        }
    }

    return -1; 
}

int Count(int arr[], int index1, int index2) {
    
    int lower;
    int higher;

    if (index1 < index2) {
        lower = index1;
        higher = index2;
    } else {
        lower = index2;
        higher = index1;
    }

    int start = lower;

    int finish = higher-2;

    int sayac = 0;

    if (start <= finish) {
        
        sayac = 1;

        for (int i = start + 1; i <= finish; i++) {

            if (arr[i] != arr[i - 1]) {
                sayac++;
            }
        }
    }

    return sayac;
}
