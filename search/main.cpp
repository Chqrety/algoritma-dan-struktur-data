#include <iostream>
using namespace std;

// Husnul Fikri Averus
// A11.2024.15776

class Search {
    public: 
        int *data;
        int size, target;

    int linearSearch(int arr[], int size, int target) {
        for(int i = 0; i < size; i++) {
            if(arr[i] == target)
                return i;
        }
        return -1;
    }

    int binarySearch(int arr[], int size, int target) {
        int left = 0;
        int right = size -1;
        while(left <= right) {
            int mid = left + (right - left) / 2;
            if(arr[mid] == target)
                return mid;
            if(arr[mid] < target)
                left = mid + 1;
            else
                right = mid - 1;
        }
        return -1;
    }
};

int main() {
    int data[] = {12, 23, 34, 56, 78, 89};
    //int data[] = {34, 78, 12, 56, 89, 23};
    int K[] = {1, 3, 2, 5, 4};
    int size = sizeof(data)/sizeof(data[0]);
    
    Search src;
    
    src.target = 1;
    int result = src.linearSearch(K, size, src.target);
    //int result = src.binarySearch(data, size, src.target);

    if(result != -1)
        cout << "Element found at index " << result << endl;
    else
        cout << "Element not found in the array." << endl;

    return 0;
}
