#include <iostream>
#include <vector>
#include <iterator>

using namespace std;

int main() {

    // vector<int> vec;

    // vec.push_back(10);
    // vec.push_back(20);
    // vec.push_back(30);

    // cout << vec.front() << endl;
    // cout << vec.back() << endl;
    // cout << vec.at(1) << endl;

    vector<int> myvectors;
    for(int i = 1; i <= 5; i++) {
        myvectors.push_back(i);
    }

    vector<int>::iterator ptr;

    cout << "All elements in the container are ";

    for(ptr = myvectors.begin(); ptr != myvectors.end(); ++ptr) {
        cout << *ptr << endl;
    }

    return 0;
}

