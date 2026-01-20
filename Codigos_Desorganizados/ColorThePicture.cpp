int main() {
    fastIO();
    ll t;
    cin>>t;
    while(t--){
        ll n,m,k;
        cin>>n>>m>>k;
        vll nums(k);
        for(ll i=0; i<k; i++){
            cin>>nums[i];
        }
        ll totalV=0, totalH=0;
        ll oddH=0, oddV=0;
        bool pairV=true, pairH=true;
        if(n%2!=0){
            pairH=false;
        }
        if(m%2!=0){
            pairV=false;
        }
        for(ll &i:nums){
            ll aux=i/m; // Horizontales
            ll aux2=i/n;// Verticales
            if(aux>=3){
                oddH++;
            }
            if(aux2>=3){
                oddV++;
            }
 
            if(aux>=2){
                totalH+=(i/m);
            }
            if(aux2>=2){
                totalV+=(i/n);
            }
        }
        if(pairH==false && oddH==0){
            totalH=-1;
        }
        if(pairV==false && oddV==0){
            totalV=-1;
        }
        if(totalV>=m || totalH>=n){
            cout<<"Yes"<<endl;
        }else{
            cout<<"No"<<endl;
        }
        /**
         * # # # # #
         * # # # # #
         * # # # # #
         * # # # # #
         */
    }
}