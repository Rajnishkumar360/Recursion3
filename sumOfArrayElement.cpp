#include<iostream>
using namespace std;

int arraySum(int arr[], int n) {
   
    if (n <= 0)
        return 0;
    
    return arr[n-1] + arraySum(arr, n-1);
}

int main() {
    int n;
    cout << "Enter the size of array: ";
    cin >> n;
    
    int arr[100];
    cout << "Enter " << n << " elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    cout << "Array elements: ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    
    int sum = arraySum(arr, n);
    cout << "\nSum of array elements: " << sum;
    
    return 0;
}