#include <algorithm>
#include<iostream>
#include<string>
#include<vector>
using namespace std;

// void pattern1(int n) {
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < i + 1; j++) {
//             cout << "I love you ";
//         }
//         cout << endl;
//     }
//     for (int i = 0; i < n-1; i++) {
//         for (int j = 0; j < n-1-i; j++) {
//             cout << "I love you ";
//         }
//         cout << endl;
//     }
// }

// void fn(vector<int>& v) {
//     int mx = *max_element(v.begin(), v.end());
//    vector<int> hash(mx+1, 0);
//     for (int i = 0; i < v.size(); i++) {
//         hash[v[i]]++;
//     }
// }


// void fn(vector<int>& v, int k) {
//
//     if (k >= v.size()-1) return;
//
//     int swap = 0;
//     for (int i = 0; i < v.size()-1; i++) {
//         if (v[i] > v[i+1]) {
//             int t = v[i+1];
//             v[i+1] = v[i];
//             v[i] = t;
//             swap++;
//         }
//     }
//     if (swap == 0) return;
//
//     fn(v, k+1);
// }


// stl practice:->


void swap(int &a, int &b) {
    int t = a;
    a = b;
    b = t;
}

int fn(vector<int> &v, int low, int high) {
    int p = v[high];
    int i = low-1;
    int j = low;

    for (j = 0; j < v.size()-1; j++) {
        while (j < high && v[j] <= p) {
            j++;
        }

        if (j < v.size()) {
            i++;
            swap(v[j], v[i]);
            j++;
        }
    }
    swap(p, v[i+1]);
    return i+1;

}

void qs(vector<int> v, int low, int high) {
    if (low < high) {
        int pi = fn(v, low, high);
        qs(v, low, pi-1);
        qs(v, pi+1, high);
    }


}


int main() {

    vector<int> v = {7,2,1,8,6,3,5,4};

    qs(v, 0, v.size()-1);

    for (int x : v) cout << x << " ";


}