#include <bits/stdc++.h>
using namespace std;

typedef struct Node{
    int val, w; // agr hum val or w dono ko float hi lele or typedef ka use na kare?? is it possible 
    float ratio;     // changed name to ratio
} item;

// initialize ratio and sort
void intit(item a[] , int n){

    // calculate ratio
    for(int i = 0; i<n ; i++){
        a[i].ratio = (float)a[i].val / a[i].w;
    }

    // sorting (descending by ratio)
    for(int i=0; i<n-1; i++){
        int max = i;
        for(int j=i+1; j<n; j++){
            if(a[j].ratio > a[max].ratio){
                max = j;
            }
        }

       if(max != i)   // swap only if needed
    {
        item temp = a[i];
        a[i] = a[max];
        a[max] = temp;
    }
    }
}

// print items
void print(item a[], int n){
    for(int i=0; i<n; i++){
        cout << "Weight: " << a[i].w
             << " Value: " << a[i].val << endl;
    }
}

// fractional knapsack
void change(item a[] , int n , int c){

    double amt = 0;

    for(int i=0; i<n; i++){

        if(c == 0) break;

        if(a[i].w <= c){
            c -= a[i].w;
            amt += a[i].val;
        }
        else{
            amt += a[i].ratio * c;
            c = 0;
        }
    }

    cout << "Maximum value = " << amt;
}

int main(){

    int cap = 50;
    int n = 3;

    item arr[] = {{60,10}, {100,20}, {120,30}};

    intit(arr,n);
    print(arr,n);
    change(arr,n,cap);

    return 0;
}