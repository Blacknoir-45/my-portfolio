#include <iostream>
using namespace std;

class solution{
    public:
    int removeduplicates(vector<int>&nums){
        int n=nums.size();
        int uniq=0;
        for(int i=0;i<n-1;i++){
            if (nums[i] !=nums[i+1]){
                nums[uniq]=nums[i];
                uniq++;
            }
        }
        return uniq;
    }
};

int main() {
    
    return 0;
}