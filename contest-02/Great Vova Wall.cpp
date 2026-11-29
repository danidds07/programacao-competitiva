#include <bits/stdc++.h>
using namespace std;

void even_or_odd(int n, int sum, vector<int>& a){
    if((n % 2 == 0 && sum % 2 == 0) || (n % 2 != 0 && sum % 2 != 0)){
        cout << "YES" << endl;
    } else {
        bool yes = false;
        for(int i = 0; i < n; i++){
            if(a[i] % 2 == a[i+1] % 2){
                yes = true;
                break;
            }
        }
        cout << (yes ? "YES" : "NO") << endl;
    }
}

int main(){
    int n, sum = 0;
    cin >> n;

    vector<int> a(n);

    for(int i = 0; i < n; i++){    
        cin >> a[i];
        sum += a[i];
    }

    even_or_odd(n, sum, a);

    return 0;
}