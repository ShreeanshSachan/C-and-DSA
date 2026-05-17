#include<bits/stdc++.h>
using namespace std;

int n;
int *v;

void MaxMin(int i, int j, int *Max, int *Min) {
    if (i == j) {
        *Max = v[i];
        *Min = v[i];
    } else if (i == j - 1) {
        if (v[i] < v[j]) {
            *Max = v[j];
            *Min = v[i];
        } else {
            *Max = v[i];
            *Min = v[j];
        }
    } else {
        int mid = floor((i + j) / 2);
        int Max1, Min1, Max2, Min2;
        MaxMin(i, mid, &Max1, &Min1);
        MaxMin(mid + 1, j, &Max2, &Min2);
        *Max = max(Max1, Max2);
        *Min = min(Min1, Min2);
    }
}

int main() {
    cin >> n;
    v = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    int Max_val, Min_val;
    MaxMin(0, n - 1, &Max_val, &Min_val);
    cout << "Maximum: " << Max_val << endl;
    cout << "Minimum: " << Min_val << endl;
    delete[] v; 
    return 0;
}
