#include <bits/stdc++.h>
using namespace std;

int main (){
    int n;
    cin >> n;

    vector<int> arr(n);
    queue<int> q;
    for(int i=0; i<n; i++){
        cin >> arr[i];
        q.push(arr[i]);
    }     

    sort(arr.begin(), arr.end());

    int total = 0; 
    while (!q.empty()){ 
        int first = q.front(); q.pop(); 
        int second = q.front(); q.pop(); 
        total += (second - first); 
    }
    
    cout << total << "\n";
}