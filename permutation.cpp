//
// Created by Prokash Sinha on 6/15/23.
//

#include "permutation.h"
#include<iostream>
#include<vector>

using namespace std;

// Generate permutations using recursion
void Generate (vector<int>& permutation, vector<int>& elements, vector<bool>& positions) {

    // Print the generated permutation
    if (permutation.size() == elements.size()) {

        for (auto& it : permutation)
            cout << it << " ";
        cout << endl;

    } else {

        for (int i=0; i<elements.size(); i++) {

            if (positions[i])
                continue;

            // Set the position (taken), add the element
            positions[i] = true;
            permutation.push_back(elements[i]);

            Generate (permutation, elements, positions);

            // Remove the element, reset the position (available),
            permutation.pop_back();
            positions[i] = false;
        }

    }
}

int permutation_main() {

    int size, num;
    cout << "Size: ";
    cin >> size;

    vector<int> permutation;
    vector<int> elements;
    vector<bool> positions(size, false);

    for (int i=0; i<size; i++) {
        cout << "Element " << i << " : ";
        cin >> num;
        elements.push_back(num);
    }

    cout << "\nPermutations" << endl;

    Generate (permutation, elements, positions);

    return 0;
}
