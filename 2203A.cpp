#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int n,m,d;
        cin >> n >> m >> d;

        int k = 1 + d/m;

        int towers = (n + k - 1)/k;

        cout << towers << endl;
    }

    return 0;
}
