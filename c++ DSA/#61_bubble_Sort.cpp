#include <iostream>
#include <vector>

using namespace std;





void bubbleSortInc(vector<int> &v){
    int n = v.size();
    for(int i = 0; i < n; i++){
    for(int j = 0; j < n - i - 1; j++){
    if(v[j] > v[j + 1]){
    swap(v[j], v[j + 1]);
    }
    }
    }
    }
    void bubbleSortDec(vector<int> &v){
    int n = v.size();
    for(int i = 0; i < n; i++){
    for(int j = 0; j < n - i - 1; j++){
    if(v[j] < v[j + 1]){
    swap(v[j], v[j + 1]);
    }
    }
    }
    }

int main(){
    vector<int> v = {5, 4, 3, 2, 1};
    bubbleSortInc(v);
    for(int i = 0; i < v.size(); i++){
    cout << v[i] << " ";
    }
    cout << endl;
    vector<int> v2 = {1, 2, 3, 4, 5};
    bubbleSortDec(v2);
    for(int i = 0; i < v2.size(); i++){
    cout << v2[i] << " ";
    }
    cout << endl;
}