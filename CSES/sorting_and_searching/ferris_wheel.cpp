#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, x;       // n = number of children, x = max allowed weight
    int p;

    vector<int> kids_weight;
    int gondolas;

    cin >> n >> x;

    for(int i = 0; i < n; i++){
        cin >> p;
        kids_weight.push_back(p);
    }

    sort(kids_weight.begin(), kids_weight.end());

    gondolas = n;
    int j = n - 1;
    int i = 0;

    while(i < j){
        if(kids_weight[i] + kids_weight[j] <= x){
            gondolas--;
            i++;
        }
        j--;
    }

    cout << gondolas << endl;

    return 0;
}