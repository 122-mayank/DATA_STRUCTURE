#include<bits/stdc++.h>
using namespace std;

vector<int>firstNegative(vector<int>&arr , int k){


    deque<int>dq;

    int i = 0;
    int j = 0;

    int size = arr.size();

    vector<int>ans;

    while(j < size){

        if(arr[j] < 0){
            dq.push_back(arr[j]);
        }

        if(j - i + 1 == k){
            if(!dq.empty()){
                ans.push_back(dq.front());
            }else{
                ans.push_back(0);
            }

            //window shift
             if(arr[i] < 0 && !dq.empty()){
                 dq.pop_front();
             }

             i++;
        }
        j++;
    }

    return ans;

}

int main(){

    int size;
    cout <<"Ente the size "<< endl;
    cin >> size;

    vector<int>arr(size);
    cout <<"Enter the elements "<< endl;
    for(int i = 0 ; i < size ; i++){
        cin >> arr[i];
    }

    int k;
    cout <<"Enter the size(k): "<< endl;
    cin >> k;

    vector<int>res = firstNegative(arr , k);

    cout <<"First negative values of size K "<< endl;
    for(int i = 0 ; i < res.size() ; i++){
        cout << res[i] <<" ";
    }

    cout << endl;

}