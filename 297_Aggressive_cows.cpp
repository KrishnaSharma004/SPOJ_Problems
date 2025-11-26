#include <iostream>
#include <algorithm>
using namespace std;

const int N = 1e5+10;
int n,cows;
long long positions[N];

bool canPlacecows(int midDist){
    int lastposition = -1;
    int cows_cnt = cows;
    for(int i=0;i<n;++i){
        if(positions[i]-lastposition >= midDist || lastposition == -1){
            cows_cnt--;
            lastposition = positions[i];
        }
        if(cows_cnt==0) break;
    }
    return cows_cnt == 0;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        cin >> n >> cows;
        for(int i=0;i<n;++i){
            cin >> positions[i];
        }
        sort(positions,positions+n);
        long long lo =0, hi = 1e9, mid;
        while(hi-lo > 1){
            mid = (lo+hi)/2;
            if(canPlacecows(mid)){
                lo = mid;
            }else{
                hi = mid-1;
            }
        }
        if(canPlacecows(hi)){
            cout << hi << endl;
        }else{
            cout << lo << endl;
        }
    }
    return 0;
}