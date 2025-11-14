#include <iostream>
#include <vector>
using namespace std;

vector<int> addOne(vector<int> v) {
    int n=v.size()-1;
    v[n]++;
    for (int i=n; i>=0; i--) {
        if (v[i]==10) {
            if (i!=0) {
                v[i]%=10;
                v[i-1]+=1;
            }
            else {
                v[i]%=10;
                v.insert(v.begin(), 1);
            }
        }
    }
    return v;
}

int main() {
    vector<int> v={9,9};
    vector<int> ans=addOne(v);
    for(int i=0;i<ans.size();i++) {
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    return 0;

}