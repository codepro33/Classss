#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> values;
    int x;

    cout << "Enter integers (0 to stop):\n";

    while (true) {
        cin >> x;
        if (x == 0)
            break;
        // Insert at the beginning
        values.insert(values.begin(), x);
    }

    // Output results
    cout << "\nNumber of entered values: " << values.size() << endl;
    cout << "Values (in stored order): ";

    for (int v : values) {
        cout << v << " ";
    }

    cout << endl;
    return 0;
}