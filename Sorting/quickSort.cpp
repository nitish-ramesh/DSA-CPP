//
// Created by 91914 on 03-10-2026.
//


#include <iostream>
#include <vector>
using namespace std;

void swap(int& a, int& b) {
    int t = a;
    a = b;
    b = t;
}

int partionIndex(vector<int>& v, int low, int high) {

    int pvt = v[low];
    int i = low;
    int j = high;

    while (i < j) {
        while (v[i] <= pvt && i < high) {
            i++;
        }

        while (v[j] > pvt && j >= low) {
            j--;
        }
        if (i < j) swap(v[i], v[j]);
    }
    swap(v[low], v[j]);
    return j;
}

void quickSort(vector<int>& v, int low, int high) {

    if (low < high) {

        int pi = partionIndex(v, low, high);

        quickSort(v, low, pi-1);
        quickSort(v, pi+1, high);

    }

}

// quick-sort mehtod - 2


int fn(vector<int> &v, int low, int high) {

    int p = v[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {

        if (v[j] <= p) {
            i++;
            swap(v[j], v[i]);
        }
    }

    swap(v[high], v[i+1]);

    return i+1;
}

void qs(vector<int>& v, int low, int high) {

    if (low < high) {

        int pi = fn(v, low, high);

        qs(v, low, pi-1);
        qs(v, pi+1, high);
    }
}


int main() {

    vector<int> v = {5,4,3,2,1};
    //7,2,1,8,6,3,5
    //4,6,2,5,7,9,1,3

    quickSort(v, 0, v.size()-1);

    for (int x : v) cout << x << " ";

}