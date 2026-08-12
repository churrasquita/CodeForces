//

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin>>t;
    while(t){s
        int n, k; cin>>n>>k;
        if(k>n)cout<<"NO"<<endl;
        else{
            if(n%k==0){
                cout<<"YES"<<endl;
                for(int i = 0; i<k; i++){
                    cout<<n/k<<" ";
                }
                cout<<endl;
            }else{
                int div = n/k;
                int res = n%k;
                if((div)%2==0 && (div+res)%2==0){
                    cout<<"YES"<<endl;
                    for(int i = 0; i<k-1; i++){
                        cout<<div<< " ";
                    }
                    cout<<div+res<<endl;
                } else if ((div)%2!=0 && (div+res)%2!=0){
                    cout<<"YES"<<endl;
                    for(int i = 0; i<k-1; i++){
                        cout<<div<< " ";
                    }
                    cout<<div+res<<endl;
                } else{
                    if((k-1)%2!=0){
                        cout<<"NO"<<endl;
                    } else if(div ==1){
                        cout<<"NO"<<endl;
                    }else{
                        cout<<"YES"<<endl;
                        for(int i = 0; i<(k-1)/2; i++){
                            cout<<div-1<< " "<<div+1<<" ";
                        }
                        cout<<div+res<<endl;
                    }
                }
            }
        }
    }

    return 0;
}