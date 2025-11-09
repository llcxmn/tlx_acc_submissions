#include <bits/stdc++.h>
using namespace std;
deque <int> tess;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); 
    int n,a,b; cin >> n;
    string tes;
    int sum = 0;
    bool g = false;
    for(int i=0;i<n;i++){
        cin >> tes;
        if(tes=="add"){
            cin >> a >> b;
            sum+=b;
            for(int i=0;i<b;i++) {
                if(!g) tess.push_back(a);
                else tess.push_front(a);
            }
            cout << sum << endl;
            
        }else if(tes=="del"){
            cin >> b;
            if(sum==0) continue;
            sum-=b;
            if(!g) cout << tess.front() << endl;
            else cout << tess.back() << endl;
            for(int i=0;i<b;i++) {
                if(!g) tess.pop_front();
                else tess.pop_back();
            }
        }else g=!g;
        
    }

    return 0;
}