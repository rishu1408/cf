#include<bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;   
        vector<long long> a(n);
        for(int i=0; i<n; i++){
            cin >> a[i];
        }
        //checking powers of 2 for exactly 2 distinct remainders
        for(long long mask = 1; mask <= (1LL<<60); mask*=2){
            set<long long> b;
            for(int i=0; i<n; i++){
                long long x = a[i]%mask;
                b.insert(x);
            }
            if(b.size()==2){
                cout << mask << "
";
                break;
            }
        }
    }
    return 0;
}