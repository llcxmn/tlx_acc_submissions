#include <bits/stdc++.h>
 
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
const int MOD = 1e9+7;
struct Point{
    int x,y;
};
int direction(Point p, Point q, Point r) {
    return (q.y - p.y) * (r.x - q.x) - (q.x - p.x) * (r.y - q.y);
}

// Checks if two line segments are collinear and overlapping
bool areCollinearAndOverlapping(Point a1, Point b1, Point a2, Point b2) {
    // Check if the line segments are collinear
    if (direction(a1, b1, a2) == 0) {
        // Check if the line segments overlap
        if (a2.x <= max(a1.x, b1.x) && a2.x >= min(a1.x, b1.x) && a2.y <= max(a1.y, b1.y) && a2.y >= min(a1.y, b1.y)) {
            return true;
        }
    }
    return false;
}

// Checks if two line segments intersect or not
bool doIntersect(Point a1, Point b1, Point a2, Point b2) {
    // Compute the directions of the four line segments
    int d1 = direction(a1, b1, a2);
    int d2 = direction(a1, b1, b2);
    int d3 = direction(a2, b2, a1);
    int d4 = direction(a2, b2, b1);

    // Check if the two line segments intersect
    if (((d1 > 0 && d2 < 0) || (d1 < 0 && d2 > 0)) && ((d3 > 0 && d4 < 0) || (d3 < 0 && d4 > 0))) {
        return true;
    }

    // Check if the line segments are collinear and overlapping
    if (areCollinearAndOverlapping(a1, b1, a2, b2) || areCollinearAndOverlapping(a2, b2, a1, b1)) {
        return true;
    }

    return false;
}
int32_t main() {
    Point s,f;
    int a,b,c,d;
    cin >> a >> b >> c >> d;
    s.x = a;
    s.y = b;
    f.x = c;
    f.y = d;
    int n;
    cin >> n;
    Point ver[2*n+2];
    ver[0] = s;
    ver[2*n+1] = f;
    Point v[n][2];
    for (int i = 0; i < n; i++) {
        cin >> v[i][0].x >> v[i][0].y >> v[i][1].x >> v[i][1].y;
        ver[2*i+1].x = v[i][0].x;
        ver[2*i+1].y = v[i][0].y;
        ver[2*i+2].x = v[i][1].x;
        ver[2*i+2].y = v[i][1].y;

    }

    vector<pair<double,int>> adj[2*n+2];
    for (int i = 0; i < 2*n+2; i++) {
        for (int j = i+1; j < 2*n+2; j++) {
            bool ok = 1;
            for (int k = 0; k < n; k++) {
                if(ver[i].x==v[k][0].x and ver[i].y == v[k][0].y and ver[j].x==v[k][1].x and ver[j].y==v[k][1].y){
                    ok = 0;
                    break;
                }
                if((j-1)/2 == k or (i > 0 and (i-1)/2 == k)){
                    //cout << i << " " << j << " " << k << " here" << endl;
                    continue;
                }
                if(doIntersect(ver[i],ver[j],v[k][0],v[k][1])){
                    ok = 0;
                    break;
                }
            }
            if(ok){
                //cout << "yes " << ver[i].x << " " << ver[i].y << " " << ver[j].x << " " << ver[j].y << endl;
                double dis = sqrt(abs(ver[i].x - ver[j].x)*abs(ver[i].x - ver[j].x) + abs(ver[i].y - ver[j].y)*abs(ver[i].y - ver[j].y));
                adj[i].push_back({dis,j});
                adj[j].push_back({dis,i});
            } //else cout << "no " << ver[i].x << " " << ver[i].y << " " << ver[j].x << " " << ver[j].y << endl;

        }
    }
    double dis[2*n+2];
    bool vis[2*n+2];
    memset(vis, 0,sizeof(vis));
    for (int i = 0; i < 2*n+2; i++) {
        dis[i] = 1e18;
    }
    dis[0] = 0.0;
    priority_queue<pair<double,int>, vector<pair<double,int>>, greater<pair<double,int>>> pq;
    pq.push({0.0,0});
    while(!pq.empty()){
        pair<double,int> cur = pq.top();
        pq.pop();
        //cout << cur.se << endl;

        for(auto it : adj[cur.se]){
            //cout << cur.se << " <=> " << it.se << endl;  
            if(dis[it.se] > dis[cur.se] + it.fi){
                dis[it.se] = dis[cur.se] + it.fi;
                //cout << it.se << " " << dis[it.se] << endl;
                pq.push({dis[it.se], it.se});
            }
        }
    }

    cout << setprecision(2) << fixed << dis[2*n+1] << endl;


    return 0;
}

/*

FAKKKKKKKKKKKKKKK
FAKKKKKKKKKKKKKKK
FFFFFAKKKKKKKKKKKKKKK
FAKKKKKKKKKKKKKKK
AKKKKKKKKKKKKKKK
FAKKKKKKKKKKKKKKK
AKKKKKKKKKKKKKKK
FAKKKKKKKKKKKKKKK
AKKKKKKKKKKKKKKK
FAKKKKKKKKKKKKKKK
AKKKKKKKKKKKKKKK
FAKKKKKKKKKKKKKKK

NAPE SI ARR VIS NYA N PLES DUAAA 

ROOKIE MISTAKE -_-

*/
