#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    
    int n, q;
    cin>>n>>q;

    int* arr[n];

    for (int i=0; i<n; i++) {
        int k;
        cin>>k;
        arr[i]=new int[k];
        for (int j=0; j<k; j++) {
            cin>>arr[i][j];
        }
    }

    for (int query=0; query<q; query++) {
        int i, j;
        cin>>i>>j;
        cout<<arr[i][j]<<"\n";
    }

    for (int i=0; i<n; i++) {
        delete[] arr[i];
    }

    return 0;
}
