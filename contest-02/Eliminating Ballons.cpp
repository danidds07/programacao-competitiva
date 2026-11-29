#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;

    vector<int> H(n);

    for(int i=0; i<n; i++){
        cin >> H[i];
    }

    vector<int> arrow(10000001);
    int res = 0;

    for(int i=0; i<n; i++){
        int h = H[i];
        if(arrow[h] > 0){
            arrow[h]--;
            arrow[h-1]++;
        } else {
            res++;
            arrow[h-1]++;
        }
    }

    cout << res;

    return 0;
}