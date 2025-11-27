#include <bits/stdc++.h>
using namespace std;
vector<int> twoSum(vector<int> &arr, int target){
unordered_map <int, int> mpp;
for(int i=0;i<arr.size();i++){
    int complement = target - arr[i];
    if(mpp.find(complement) != mpp.end()){
        return {mpp[complement], i};
    }
    mpp[arr[i]] = i;
}
return {-1, -1};

}
int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    int target;
    cin >> target;
   vector<int> result = twoSum(arr, target);
   if (result[0] != -1) {
        cout << result[0] << " " << result[1] << endl;
    } else {
        cout << "No pair found" << endl;
    }
    return 0;
}