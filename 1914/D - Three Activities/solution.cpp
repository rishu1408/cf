#include<bits/stdc++.h>
using namespace std;
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);  
    int t;
    cin >> t;
    while(t--){
        long long n;
        cin >> n;
        vector<pair<long long,long long>> a(n);
        vector<pair<long long,long long>> b(n);
        vector<pair<long long,long long>> c(n);
        for(long long i=0; i<n; i++){
            cin >> a[i].first;
            a[i].second = i;
        }
        for(long long i=0; i<n; i++){
            cin >> b[i].first;
            b[i].second = i;
        }
        for(long long i=0; i<n; i++){
            cin >> c[i].first;
            c[i].second = i;
        }
        sort(a.rbegin(),a.rend());
        sort(b.rbegin(),b.rend());
        sort(c.rbegin(),c.rend());
        long long ans = 0;
        for(long long i=0; i<3; i++){
            for(long long j=0; j<3; j++){
                for(long long k=0; k<3; k++){
                    if((a[i].second!=b[j].second) && (b[j].second!=c[k].second) && (a[i].second!=c[k].second)){
                        ans = max(ans,a[i].first + b[j].first + c[k].first);
                    }
                }
            }
        }
        cout << ans << "
";
    }
    return 0;
}  