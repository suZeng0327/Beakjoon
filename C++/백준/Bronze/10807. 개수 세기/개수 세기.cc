#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n, v;
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    cin >> v;
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (nums[i] == v) {
            count++;
        }
    }
    cout << count << '\n';
    return 0;
}