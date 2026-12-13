// QUESTION FROM CODE BABBER YT DSA PLAYLIST 
#include <iostream>
using namespace std;
void swapAlternate(int arr[], int n) {
    for (int i = 0; i < n - 1; i += 2) {
        swap(arr[i], arr[i + 1]);
    }
}
int main() {
    int arr[] = {1, 2, 3, 4, 5, 6};
    int n = 6;
    swapAlternate(arr, n);
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}
