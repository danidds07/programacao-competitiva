#include <bits/stdc++.h>
using namespace std;

int main (){
    int n;
    cin >> n;

    deque<int> dq;
    bool reverse = false;

    while(n--){
        string cmd;
        cin >> cmd;

        if(cmd == "push_back"){
            int num;
            cin >> num;

            if(!reverse) dq.push_back(num);
            else dq.push_front(num);
        } else if (cmd == "toFront"){           
            int num;
            cin >> num;

            if(!reverse) dq.push_front(num);
            else dq.push_back(num);
        } else if (cmd == "front"){
            if(dq.empty()){
                cout << "No job for Ada?\n";
            } else {
                if(!reverse){
                    cout << dq.front() << "\n"; 
                    dq.pop_front(); 
                } else { 
                    cout << dq.back() << "\n"; 
                    dq.pop_back();
                }
            }
        } else if (cmd == "back"){
            if(dq.empty()){
                cout << "No job for Ada?\n";
            } else {
                if(!reverse){
                    cout << dq.back() << "\n"; 
                    dq.pop_back(); 
                } else { 
                    cout << dq.front() << "\n"; 
                    dq.pop_front();
                }
            }
        } else if (cmd == "reverse"){
            reverse = !reverse;
        }
    }
    return 0;
}