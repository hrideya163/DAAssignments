#include <iostream>
#include <vector>
using namespace std;

void merge(int arr[], int low, int mid, int high) {
    int left = low;
    int right =  mid+1;;
    vector<int> temp;
    while(left<=mid&&right<=high){
        if(arr[left]<=arr[right]){
            temp.push_back(arr[left]);
            left++;
        }
        else{
            temp.push_back(arr[right]);
            right++;
        }
    }
    while(left<=mid){
        temp.push_back(arr[left]);
        left++;
    }
    while(right<=high){
        temp.push_back(arr[right]);
        right++;
    }
    for(int i=low;i<=high;i++)
    arr[i]=temp[i-low];
}
void mergeSort(int arr[], int low, int high) {
    if (low < high) {
        int mid = low + (high - low) / 2;
        mergeSort(arr, low, mid);
        mergeSort(arr, mid + 1, high);
        merge(arr, low, mid, high);
    }
}
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}
int main() {
    int arr[] = {12, 11, 13, 5, 6, 7};
    int n1 = sizeof(arr) / sizeof(arr[0]);
    cout << "Array 1 before sorting: ";
    printArray(arr, n1);
    mergeSort(arr, 0, n1 - 1);
    cout << "Array 1 after sorting: ";
    printArray(arr, n1);
    int arr2[] = {38, 27, 43, 3, 9, 82, 10};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    cout << "\nArray 2 before sorting: ";
    printArray(arr2, n2);
    mergeSort(arr2, 0, n2 - 1); 
    cout << "Array 2 after sorting: ";
    printArray(arr2, n2); 
    return 0;
}