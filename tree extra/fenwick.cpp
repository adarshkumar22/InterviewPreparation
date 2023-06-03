#include<bits/stdc++.h>
using namespace std;

class BIT {
public:
    int n;
    vector<int> bit;
    BIT(int sz = 0) {
        n = sz;
        bit.resize(n + 1);
    }
    int sum(int k) {
        //sum till index k
        int sum = 0;
        while (k > 0) {
            sum += bit[k];
            k -= k & -k;
        }

        return sum;
    }
    void add(int k, int x) {
        while (k < bit.size()) {
            bit[k] += x;
            k += k & -k;
        }
    }
};

int main(){
	vector<int> a = {1,2,3,4,5};
    a.resize(3);
    for(auto it: a) {
        cout<<it<<" ";
    }
}