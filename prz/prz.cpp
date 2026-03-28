#include <iostream>

using namespace std;

int n,k;
int tab[1010000];

bool test(long long p)
{
    int ile_razy=1;
    long long suma=0;
    for(int i=0;i<n;i++)
    {
        suma+=tab[i];
        if(suma>p)
        {
            ile_razy++;
            if(tab[i]>p)return 0;
            suma=tab[i];
        }

    }
    if(ile_razy>k)return 0;
    return 1;
}

long long binsearch(long long poc,long long kon,long long wynik)
{
    long long srodek=(poc+kon)/2;
    bool result=test(srodek);
    if(poc>kon)return wynik;
    if(result==1)
    {
        wynik=srodek;
        return binsearch(poc,srodek-1,wynik);
    }
    else
    {
        return binsearch(srodek+1,kon,wynik);
    }

}





int main()
{
    ios_base::sync_with_stdio(false);
    int z;
    long long sum=0;
    cin>>z;
    for(int i=0;i<z;i++)
    {
        cin>>n>>k;
        sum=0;
        for(int i=0;i<n;i++)
        {
            cin>>tab[i];
            sum+=tab[i];
        }
        cout<<binsearch(sum/k,sum,0)<<"\n";
    }
}
