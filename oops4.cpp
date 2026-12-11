#include <iostream>
#include <vector>

using namespace std;

int main() {
    const vector<int> numbers = {10, 20, 30, 40, 50};

    for (const auto& number : numbers) {
        cout << number << ' ';
    }

    return 0;
}
