#include <bits/stdc++.h>
using namespace std;
deque <int> tess;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); 
    int n,a,b,c; cin >> n;
    string tes;
    int sum = 0;
    int sums = 0;
    for(int i=0;i<n;i++){
        cin >> tes;
        if(tes=="add"){
            cin >> a >> b;

            sum+=b;
            for(int i=0;i<b;i++) {
                tess.push_back(a-sums);
            }
            cout << sum << endl;
            
        }else if(tes=="del"){
            cin >> b;
            if(sum==0) continue;
            sum-=b;
            cout << tess.back() + sums << endl;
            for(int i=0;i<b;i++) {
                tess.pop_back();

            }
        }else if(tes=="adx"){
            cin >> c;
            sums+=c;
            
        }else{
            cin >> c;
            sums-=c;
        }
        
    }

    return 0;
}