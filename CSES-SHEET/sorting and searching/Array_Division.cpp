/*
If someone has achieved it before, it means it's possible.
Every accepted solution was once a wrong answer.
The expert in anything was once a beginner.
*/
#include <bits/stdc++.h>
using namespace std;
#define fast_io ios::sync_with_stdio(false);cin.tie(nullptr);

#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()

#define srt(v) sort(all(v))
#define rsrt(v) sort(rall(v))
#define rev(v) reverse(all(v))

#define ll long long
#define no cout<< "NO"<<endl;
#define yes cout<<"YES"<<endl;
#define pans cout<<ans<<endl;
#define pcnt cout<<cnt<<endl;

#define iv(v,n) vector<int>v(n); f(i,0,n) cin>>v[i]
#define f(i, a, b) for (int i = a; i < b; i++)
const int mod=1e9+7 ;
                
bool check(vector<int>&arr,ll mid ,int k){
    int cnt =1;
    ll curr=0;

    for(int i=0;i<arr.size();i++){
        if(arr[i] > mid ) return false ;

        if(curr + arr[i] > mid){
            cnt ++ ;
            curr=arr[i];
        }
        else{
            curr+=arr[i];
        }
    }

    return cnt <= k;
}
void Testcases()
{
    int n,k;
    cin>>n>>k;

    iv(arr,n);

    int mx=*max_element(arr.begin(),arr.end());
    ll sum=accumulate(arr.begin(),arr.end(),0LL);

    ll l=mx;
    ll r=sum;
    ll ans =r;

    while(l<r){
        ll mid = l+(r-l)/2;

        if(check(arr,mid,k)){
            r=mid;
        }
        else l=mid+1;
    }

    cout<<r<<"\n";
}
int main()
{
    fast_io;
    int tt=1;
    while(tt--)
    {
        Testcases();
    }
}