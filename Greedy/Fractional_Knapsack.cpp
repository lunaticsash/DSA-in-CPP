#include <iostream>
#include <algorithm>
#include <ctime>

using namespace std;

struct Item{
    int value;
    int weight;
};

bool cmp(Item a, Item b){
    double r1 = (double)a.value / a.weight;
    double r2 = (double)b.value / b.weight;
    return r1 > r2;
}

double fractionalKnapsack(Item arr[], int W, int n){
    sort(arr, arr+n, cmp);
    double totalProfit = 0;
    for(int i = 0 ; i < n ; i++){
        if(arr[i].weight <=W){
            totalProfit += arr[i].value;
            W -= arr[i].weight;
        }else{
            totalProfit += arr[i].value * ((double)W / arr[i].weight);
            break;
        }
    }
    return totalProfit;
}

int main(){
    Item arr[] = {{60, 10}, {100, 20}, {120, 30}};
    int W = 50;
    int n = sizeof(arr)/sizeof(arr[0]);

    clock_t start = clock();
    double maxProfit = fractionalKnapsack(arr, W, n);
    clock_t end = clock();
    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    cout << "Maximum profit in Fractional Knapsack: " << maxProfit << endl;
    cout << "Time taken: " << time_taken << " seconds" << endl;
    return 0;
}