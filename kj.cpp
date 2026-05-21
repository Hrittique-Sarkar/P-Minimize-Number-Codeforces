#include<bits/stdc++.h>
using namespace std;
int main(){
    int i, j, count, minCount;
    long long N, x;
    cin >> N;
    long long A[N];
    for(i = 0; i < N; i++){
        cin >> A[i];
    }
    minCount = INT_MAX;
    for(i = 0; i < N; i++){
        x = A[i];
        if(x % 2 != 0){
            minCount = 0;
            i = N;
        }     // if i=6(N) ,it means loop ends
        if(i < N){
            count = 0;
            for(j = 0; j < 64; j++){ // codeforse test on multiple test cases
                if(x % 2 == 0){
                    x = x / 2;
                    count++;
                }
            }
            if(count < minCount){
                minCount = count;
            }
        }
    }
    cout << minCount << endl;
    return 0;
}
link:https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/P
