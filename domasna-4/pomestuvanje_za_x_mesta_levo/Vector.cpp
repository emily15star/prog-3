#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n;

    vector<int> v(n);

    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    cin >> k;
    k = k % n;

    for (int i = 0; i < k; i++) {
        int temp = v[0];

        v.erase(v.begin());
        v.push_back(temp);
    }

    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }

    return 0;
}