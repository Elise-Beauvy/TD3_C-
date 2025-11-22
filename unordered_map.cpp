#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

vector<int> twoSumBruteForce(const vector<int>& numbers, int target) {
    vector<int> indices;
    for (int i = 0; i < numbers.size(); ++i) {
        for (int j = i + 1; j < numbers.size(); ++j) {
            if (numbers[i] + numbers[j] == target) {
                indices.push_back(i);
                indices.push_back(j);
                return indices;
            }
        }
    }
    return indices;
}

vector<int> twoSumOptimal(const vector<int>& numbers, int target) {
    unordered_map<int, int> numMap;
    vector<int> indices;
    for (int i = 0; i < numbers.size(); ++i) {
        int complement = target - numbers[i];
        if (numMap.find(complement) != numMap.end()) {
            indices.push_back(numMap[complement]);
            indices.push_back(i);
            return indices;
        }
        numMap[numbers[i]] = i;
    }
    return indices;
}
int main(){
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;
    vector<int> indiceBruteForce = twoSumBruteForce(nums, target);
    cout << "Indices: [" << indiceBruteForce[0] << ", " << indiceBruteForce[1] << "]" << endl;
    
    vector<int> indicesOptimal = twoSumOptimal(nums, target);
    cout << "Indices: [" << indicesOptimal[0] << ", " << indicesOptimal[1] << "]" << endl;
    return 0;
}