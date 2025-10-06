#include <iostream>

using namespace std;
int n, v[100005];
void quicksort(int st, int dr)
{
    int pivot=v[(st+dr)/2];
    int i=st, j=dr;
    while(i<j){
        while(i<dr && v[i]<pivot) i++;
        while(st<j && v[j]>pivot) j--;
        if(i<=j) {
            swap(v[i], v[j]);
            i++;
            j--;
        }
    }
    if(st<j) quicksort(st, j);
    if(i<dr) quicksort(i, dr);
}
int main()
{
    int i, d;
    cin>>n;
    for(int i=0; i<n; i++)
        cin>>v[i];
    quicksort(0, n-1);
    if(d)
        for(i=0; i<n/2; i++)
            swap(v[i], v[n-i-1]);
    for(i=0; i<n; i++)
        cout<<v[i]<<' ';
    return 0;
}
