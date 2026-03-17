#include <iostream>
using namespace std;

int main() {

    int nums[] = {0, 1, 0, 3, 12};
    int n = sizeof(nums) / sizeof(nums[0]);

    int j = 0; // position for next non-zero

    for (int i = 0; i < n; i++) {
        if (nums[i] != 0) {
            // swap nums[i] and nums[j]
            int temp = nums[i];
            nums[i] = nums[j];
            nums[j] = temp;

            j++;
        }
    }

    // Print result
    for (int i = 0; i < n; i++) {
        cout << nums[i] << ", ";
    }

    return 0;
}