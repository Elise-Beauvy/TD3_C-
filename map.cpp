#include <iostream>
#include <vector>
#include <map>
using namespace std;

void countFrequencyBruteForce(const vector<int>& numbers) {
    vector<bool> counted(numbers.size(), false);

    for (size_t i = 0; i < numbers.size(); ++i) {
        if (counted[i]) continue;

        int count = 1;
        for (size_t j = i + 1; j < numbers.size(); ++j) {
            if (numbers[i] == numbers[j]) {
                count++;
                counted[j] = true;
            }
        }
        cout << numbers[i] << ": " << count << " times" << endl;
    }
}

map<int, int> countFrequencyOptimal(const vector<int>& numbers) {
    map<int, int> freq;
    for (int num : numbers) {
        ++freq[num];
    }
    return freq;
}

int main(){
    vector<int> numbers = {1, 2, 3, 2, 4, 1, 5, 5, 6};

    cout << "Frenquency (Brute force):" << endl;
    countFrequencyBruteForce(numbers);
    cout << "Frenquency (Optimal):" << endl;
    map<int, int> frequencyMapOptimal = countFrequencyOptimal(numbers);
    for (const auto& entry : frequencyMapOptimal) {
        cout << entry.first << ": " << entry.second << " times" << endl;
    }

    return 0;
}