#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    
    int n,m,st,e,sp;
    cin>>n>>m>>st>>e>>sp;

    vector<int> stairs(st), elevator(e);
    for(auto &it:stairs) cin>>it;
    for(auto &it:elevator) cin>>it;

    int q;
    cin>>q;

    while(q--){
        ll x1,y1,x2,y2;
        cin>>x1>>y1>>x2>>y2;

        // If same floor → direct horizontal move
        if(x1 == x2){
            cout << llabs(y1 - y2) << endl;
            continue;
        }

        ll ans = LLONG_MAX;

        // ----------- Elevator -----------
        if(!elevator.empty()){
            ll step = lower_bound(elevator.begin(), elevator.end(), y1) - elevator.begin();

            // right elevator
            if(step < e){
                ll dist = llabs(elevator[step] - y1);
                ll floors = llabs(x2 - x1);
                dist += (floors + sp - 1) / sp;
                dist += llabs(elevator[step] - y2);
                ans = min(ans, dist);
            }

            // left elevator
            if(step - 1 >= 0){
                ll dist = llabs(y1 - elevator[step - 1]);
                ll floors = llabs(x2 - x1);
                dist += (floors + sp - 1) / sp;
                dist += llabs(elevator[step - 1] - y2);
                ans = min(ans, dist);
            }
        }

        // ----------- Stairs -----------
        if(!stairs.empty()){
            ll step = lower_bound(stairs.begin(), stairs.end(), y1) - stairs.begin();

            // right stair
            if(step < st){
                ll dist = llabs(stairs[step] - y1);
                dist += llabs(x2 - x1);
                dist += llabs(stairs[step] - y2);
                ans = min(ans, dist);
            }

            // left stair
            if(step - 1 >= 0){
                ll dist = llabs(y1 - stairs[step - 1]);
                dist += llabs(x2 - x1);
                dist += llabs(stairs[step - 1] - y2);
                ans = min(ans, dist);
            }
        }

        cout << ans << endl;
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
}